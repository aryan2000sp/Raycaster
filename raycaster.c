#include "raycaster.h"
#include "raylib.h"
#include "raymath.h"
#include <math.h>

void castRays(Player *newPlayer, Camera *newCamera) { return; }
void castRay(Player *newPlayer) {
  Vector2 playerCoord = newPlayer->playerCoord;
  Vector2 playerLookAtVec =
      (Vector2){cos(newPlayer->lookAtAngle), sin(newPlayer->lookAtAngle)};

  Vector2 newRayVec;
  int firstXCoord = 0;
  int firstYCoord = 0;
  // Let's extend the ray from player position to fist X-vertical line
  if (playerLookAtVec.x >= 0.f) {
    firstXCoord = (playerCoord.x / TILE_SIZE) + TILE_SIZE;
  } else {
    firstXCoord = (playerCoord.x / TILE_SIZE) - TILE_SIZE;
  }
  DrawLineEx(playerCoord, (Vector2){firstXCoord, playerCoord.y}, 3.f, RED);
}
