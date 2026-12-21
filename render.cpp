#include "render.h"
#include "camera.h"
#include "objects.h"
#include "ray.h"
#include <vector>
#include <iostream>

void render(Camera& camera, vector<HitBox*> objects){
    vector<vector<Ray>> startingrays = get_starting_rays(camera);
    vector<vector<bool>> res(camera.height,vector<bool>(camera.width));
    for(int i = 0; i< startingrays.size(); i++){
        for(int j = 0; j < startingrays[0].size(); j++){
            bool hit = false;
            for(auto obj : objects){
                if(obj->get_hit(startingrays[i][j]).has_value()) res[i][j] = true;
            }
        }
    }
    for(int i = 0; i< res[0].size() +2; i++){
        cout << "@";
    }
    cout << "\n";
    for(int i = res.size()-1; i >= 0; i--){
        cout << "@";
        for(int j = 0; j< res[i].size(); j++){
            if(res[i][j]) cout << "#";
            else cout << " ";
        }
        cout << "@";
        cout << "\n";
    }
    for(int i = 0; i< res[0].size() +2; i++){
        cout << "@";
    }
    cout << "\n";
    cout << flush;
}
