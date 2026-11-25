#include "camera.h"
#include "raylib.h"
#include "raymath.h"
#include <math.h>

void drawCamera(float *lookAtAngle, Vector2 *playerCoord) {
  Vector2 cameraStartVec;
  Vector2 cameraEndVec;
  Vector2 playerDirectionVec;

  Vector2 playerLookAtVec = {cos(*lookAtAngle), sin(*lookAtAngle)};
  playerDirectionVec =
      Vector2Add(*playerCoord, Vector2Scale(playerLookAtVec, DIRECTION_SCALE));

  // This is vector is perpendicular to player look direction
  Vector2 cameraPerpPlayerVec = (Vector2){cos(*lookAtAngle + (3 * PI / 2)),
                                          sin(*lookAtAngle + (3 * PI / 2))};

  cameraStartVec =
      Vector2Add(playerDirectionVec,
                 Vector2Scale(cameraPerpPlayerVec, CAMERA_PLANE_SCALE));

  cameraEndVec =
      Vector2Add(playerDirectionVec,
                 Vector2Scale(cameraPerpPlayerVec, -CAMERA_PLANE_SCALE));

  DrawLineV(cameraStartVec, cameraEndVec, PURPLE);
}
