#include "camera.h"
#include "raylib.h"
#include "raymath.h"
#include <math.h>

void getGameCamera(Player *newPlayer, GameCamera *camera) {
  Vector2 playerLookAtVec = {cos(newPlayer->lookAtAngle),
                             sin(newPlayer->lookAtAngle)};
  Vector2 playerDirectionVec = Vector2Add(
      newPlayer->playerCoord, Vector2Scale(playerLookAtVec, DIRECTION_SCALE));

  Vector2 cameraPerpPlayerVec =
      (Vector2){cos(newPlayer->lookAtAngle + (3 * PI / 2)),
                sin(newPlayer->lookAtAngle + (3 * PI / 2))};

  Vector2 cameraStartVec =
      Vector2Add(playerDirectionVec,
                 Vector2Scale(cameraPerpPlayerVec, CAMERA_PLANE_SCALE / 2.f));

  Vector2 cameraEndVec =
      Vector2Add(playerDirectionVec,
                 Vector2Scale(cameraPerpPlayerVec, -CAMERA_PLANE_SCALE / 2.f));

  camera->cameraStartVec = cameraStartVec;
  camera->cameraEndVec = cameraEndVec;
  camera->playerDirectionVec = playerDirectionVec;
}

void drawCamera(Player *newPlayer, GameCamera *camera) {
  Vector2 cameraStartVec = camera->cameraStartVec;
  Vector2 cameraEndVec = camera->cameraEndVec;
  Vector2 playerDirectionVec = camera->playerDirectionVec;

  DrawLineV(newPlayer->playerCoord, playerDirectionVec, PURPLE);
  DrawLineV(cameraStartVec, cameraEndVec, PURPLE);
  DrawLineV(newPlayer->playerCoord, cameraStartVec, PURPLE);
  DrawLineV(newPlayer->playerCoord, cameraEndVec, PURPLE);
}
