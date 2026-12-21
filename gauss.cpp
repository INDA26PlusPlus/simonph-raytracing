#include <vector>
using namespace std;

vector<float> gauss(vector<vector<float>> m, vector<float> t){
    for(int i = 0; i < m[0].size(); i++){
        for(int j = i; j < m.size(); j++){
            if(m[j][i] != 0){
                swap(m[i],m[j]);
                break;
            }
        }
        for(int j = i+1; j < m.size(); j++){
            if(m[j][i] == 0) continue;
            float scalar = m[j][i]/m[i][i];
            t[j] -= scalar*t[i];
            for(int k = i; k < m[0].size(); k++){
                m[j][k] -= scalar*m[i][k];
            }
        }
    }
    vector<float> res(m[0].size());
    for(int i = m[0].size()-1; i>= 0; i--){
        for(int j = i+1; j < m[0].size(); j++){
            t[i] -= res[j]*m[i][j];
        }
        res[i] = t[i]/m[i][i];
    }
    return res;
}