#include <vector>
#include "ray.h"
#include "v3.h"
#include "camera.h"
using namespace std;

vector<vector<Ray>> get_starting_rays(Camera& camera){
    vector<vector<Ray>> ret(camera.height,vector<Ray>(camera.width));
    for(int i = -camera.height/2; i<= camera.height/2; i++){
        for(int j = -camera.width/2; j <= camera.width/2; j++){
            V3 delta(j,i,camera.fov);
            ret[i + camera.height/2][j + camera.width/2] = Ray(camera.pos,delta);
        }
    }
    return ret;
}

Camera::Camera(int width, int height, float fov, V3 pos):width(width), height(height), fov(fov), pos(pos) {}