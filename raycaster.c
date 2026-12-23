#include "raycaster.h"
#include "debug.h"
#include "raylib.h"
#include "raymath.h"
#include "world.h"
#include <math.h>

void castRays(Player *newPlayer, Camera *newCamera) { return; }
void castRay(Player *newPlayer) {
  Vector2 playerCoord = newPlayer->playerCoord;
  Vector2 playerLookAtVec =
      (Vector2){cos(newPlayer->lookAtAngle), sin(newPlayer->lookAtAngle)};

  Vector2 rayEndVecX;
  Vector2 rayEndVecY;
  // Algorithm steps
  // 1. Based on angle find the fist hit point in x, y axis
  //    If direction.x<0 then stepX=-1 else stepX=1
  //    If direction.y<0 then stepY=-1 else stepY=1
  //
  // 2. The deltaX, deltaY is the scalr value along x and y axis respectively
  //    Using Pythagoras theorem we have deltaX=sqrt(1+(dy/dx)^2) which is
  //    deltaX=sqrt(dx^2+dy^2/dx^2) = |rayDir|/|dx| using vector length
  // formula
  //    Since we our directions are cos(theta) and sin(theta) along
  //    x and y we have cos^2(theta)+sin^2(theta)=1 hence we have
  //    deltaX=1/|dx|. Similarly we deltaY=1/|dy|
  //    Here dx and dy are just direction components of player along
  //    x and y respectively.

  float deltaX = playerLookAtVec.x == 0 ? 1e30 : fabsf(1.f / playerLookAtVec.x);
  float deltaY = playerLookAtVec.y == 0 ? 1e30 : fabsf(1.f / playerLookAtVec.y);

  int currPlayerCol = (int)(playerCoord.x / TILE_SIZE);
  int currPlayerRow = (int)(playerCoord.y / TILE_SIZE);

  float firstXDist = 0.f;
  float firstYDist = 0.f;

  // Let's extend the ray from player position to fist X-vertical line
  if (playerLookAtVec.x > 0.f) {
    firstXDist = (((currPlayerCol + 1) * TILE_SIZE) - playerCoord.x) * deltaX;
  } else {
    firstXDist = (playerCoord.x - (currPlayerCol * TILE_SIZE)) * deltaX;
  }

  if (playerLookAtVec.y > 0.f) {
    firstYDist = (((currPlayerRow + 1) * TILE_SIZE) - playerCoord.y) * deltaY;
  } else {
    firstYDist = (playerCoord.y - (currPlayerRow * TILE_SIZE)) * deltaY;
  }

  rayEndVecX =
      Vector2Add(playerCoord, Vector2Scale(playerLookAtVec, firstXDist));
  rayEndVecY =
      Vector2Add(playerCoord, Vector2Scale(playerLookAtVec, firstYDist));

  // Draw line for X hits
  DrawLineEx(playerCoord, rayEndVecX, 3.f, RED);

  // Draw line for y hits
  DrawLineEx(playerCoord, rayEndVecY, 3.f, GREEN);
}
