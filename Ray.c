#include "Ray.h"
#include "raylib.h"
#include <stdint.h>
#include <stdlib.h>

uint32_t getRowNum(Vector2 playerCoord) { return playerCoord.y / TILE_SIZE; }

uint32_t getColNum(Vector2 playerCoord) { return playerCoord.x / TILE_SIZE; }

void drawRay(RayVector *newRay) {
  DrawLineV(newRay->startPosition, newRay->endPosition, DARKPURPLE);
}

// void castRay(Vector2 startPosition, Vector2 direction) {
//
//   // Algorithm steps
//   // 1. Based on angle find the fist hit point in x, y axis
//   //    If direction.x<0 then stepX=-1 else stepX=1
//   //    If direction.y<0 then stepY=-1 else stepY=1
//   //
//   // 2. The deltaX, deltaY is the scalr value along x and y axis respectively
//   //    Using Pythagoras theorem we have deltaX=sqrt(1+(dy/dx)^2) which is
//   //    deltaX=sqrt(dx^2+dy^2/dx^2) = |rayDir|/|dx| using vector length
//   formula
//   //    Since we our directions are cos(theta) and sin(theta) along
//   //    x and y we have cos^2(theta)+sin^2(theta)=1 hence we have
//   //    deltaX=1/|dx|. Similarly we deltaY=1/|dy|
//   //    Here dx and dy are just direction components of player along
//   //    x and y respectively.
//
//   uint32_t rowNum = getRowNum(startPosition);
//   uint32_t colNum = getColNum(startPosition);
//
//   float deltaX = direction.x == 0 ? 1e30f : abs(1 / direction.x);
//   float deltaY = direction.y == 0 ? 1e30f : abs(1 / direction.y);
// }
