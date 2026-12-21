#ifndef CAMERA_H
#define CAMERA_H

#include "config.h"
#include "player.h"
#include "raylib.h"
#include <math.h>

struct GAME_CAMERA {
  Vector2 cameraStartVec;
  Vector2 cameraEndVec;
  Vector2 playerDirectionVec;
};
typedef struct GAME_CAMERA GameCamera;

// This camera is build using player location
void getGameCamera(Player *player, GameCamera *camera);

void drawCamera(Player *newPlayer, GameCamera *camera);
#endif // !CAMERA_H
