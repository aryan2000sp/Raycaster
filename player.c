#include "player.h"
#include "Ray.h"
#include "camera.h"
#include "raylib.h"
#include "raymath.h"
#include <math.h>

Player newPlayer = {
    {SCREEN_WIDTH / 4.0f, SCREEN_HEIGHT / 2.0f + 15.0f},
    0,
};

void drawPlayer() {

  newPlayer.lookAtVec =
      (Vector2){cos(newPlayer.lookAtAngle), sin(newPlayer.lookAtAngle)};

  // Create a new RayVector which starts at player positions
  RayVector ray = {newPlayer.playerCoord,
                   Vector2Add(newPlayer.playerCoord,
                              Vector2Scale(newPlayer.lookAtVec, 50.f))};

  // Inital Player is in the middle
  DrawCircleV(newPlayer.playerCoord, 10.0f, RED);
  drawRay(&ray);

  // Draw camera plane here
  /*RayVector planeUp = {
      ray.startPosition,
      Vector2Scale(
          Vector2Add(ray.endPosition, {newPlayer.lookAtAngle.x + (3 * PI / 2),
                                       newPlayer.lookAtAngle.y + (3 * PI / 2)}),
          50)};*/

  Vector2 playStartVec = Vector2Add(
      ray.endPosition,
      Vector2Scale((Vector2){cos(newPlayer.lookAtAngle + (3 * PI / 2)),
                             sin(newPlayer.lookAtAngle + (3 * PI / 2))},
                   -50));

  Vector2 playEndVec = Vector2Add(
      ray.endPosition,
      Vector2Scale((Vector2){cos(newPlayer.lookAtAngle + (3 * PI / 2)),
                             sin(newPlayer.lookAtAngle + (3 * PI / 2))},
                   50));

  RayVector planeUp = {playStartVec, playEndVec};
  // drawRay(&planeUp);
  drawCamera(&newPlayer.lookAtAngle, &newPlayer.playerCoord);

  movePlayer();
}

void movePlayer() {
  if (IsKeyDown(KEY_W)) {
    newPlayer.playerCoord.x += (0.9 * cos(newPlayer.lookAtAngle));
    newPlayer.playerCoord.y += (0.9 * sin(newPlayer.lookAtAngle));
  }

  if (IsKeyDown(KEY_S)) {
    newPlayer.playerCoord.x -= (0.9 * cos(newPlayer.lookAtAngle));
    newPlayer.playerCoord.y -= (0.9 * sin(newPlayer.lookAtAngle));
  }

  if (IsKeyDown(KEY_A)) {
    newPlayer.playerCoord.x -= (0.9 * cos(newPlayer.lookAtAngle + (PI / 2.f)));
    newPlayer.playerCoord.y -= (0.9 * sin(newPlayer.lookAtAngle + (PI / 2.f)));
  }

  if (IsKeyDown(KEY_D)) {
    newPlayer.playerCoord.x += (0.9 * cos(newPlayer.lookAtAngle + (PI / 2.f)));
    newPlayer.playerCoord.y += (0.9 * sin(newPlayer.lookAtAngle + (PI / 2.f)));
  }

  if (IsKeyDown(KEY_J)) {
    newPlayer.lookAtAngle -= (PI / 180) * 0.9;
    if (newPlayer.lookAtAngle < -(2 * PI)) {
      newPlayer.lookAtAngle = 0;
    };
  }

  if (IsKeyDown(KEY_L)) {
    newPlayer.lookAtAngle += (PI / 180) * 0.9;
    if (newPlayer.lookAtAngle > (2 * PI)) {
      newPlayer.lookAtAngle = 0;
    };
  }
}
