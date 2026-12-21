#include "player.h"
#include "raylib.h"
#include <math.h>

void drawPlayer(Player *newPlayer) {

  newPlayer->lookAtVec =
      (Vector2){cos(newPlayer->lookAtAngle), sin(newPlayer->lookAtAngle)};

  // Inital Player is in the middle
  DrawCircleV(newPlayer->playerCoord, 10.0f, RED);
  movePlayer(newPlayer);
}

void movePlayer(Player *newPlayer) {
  if (IsKeyDown(KEY_W)) {
    newPlayer->playerCoord.x += (0.9 * cos(newPlayer->lookAtAngle));
    newPlayer->playerCoord.y += (0.9 * sin(newPlayer->lookAtAngle));
  }

  if (IsKeyDown(KEY_S)) {
    newPlayer->playerCoord.x -= (0.9 * cos(newPlayer->lookAtAngle));
    newPlayer->playerCoord.y -= (0.9 * sin(newPlayer->lookAtAngle));
  }

  if (IsKeyDown(KEY_A)) {
    newPlayer->playerCoord.x -=
        (0.9 * cos(newPlayer->lookAtAngle + (PI / 2.f)));
    newPlayer->playerCoord.y -=
        (0.9 * sin(newPlayer->lookAtAngle + (PI / 2.f)));
  }

  if (IsKeyDown(KEY_D)) {
    newPlayer->playerCoord.x +=
        (0.9 * cos(newPlayer->lookAtAngle + (PI / 2.f)));
    newPlayer->playerCoord.y +=
        (0.9 * sin(newPlayer->lookAtAngle + (PI / 2.f)));
  }

  if (IsKeyDown(KEY_J)) {
    newPlayer->lookAtAngle -= (PI / 180) * 0.9;
    if (newPlayer->lookAtAngle < -(2 * PI)) {
      newPlayer->lookAtAngle = 0;
    };
  }

  if (IsKeyDown(KEY_L)) {
    newPlayer->lookAtAngle += (PI / 180) * 0.9;
    if (newPlayer->lookAtAngle > (2 * PI)) {
      newPlayer->lookAtAngle = 0;
    };
  }
}
