#include "camera.h"
#include "config.h"
#include "player.h"
#include "raycaster.h"
#include "raylib.h"
#include "world.h"

Player newPlayer = {{SCREEN_WIDTH / 4.0f, SCREEN_HEIGHT / 2.0f + 15.0f}, 0};
GameCamera newCamera;
int main() {
  // const int screenWidth = 800;
  // const int screenHeight = 450;

  InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "raylib basic window");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {

    BeginDrawing();
    ClearBackground(BLACK);
    drawTileWorld();
    drawPlayer(&newPlayer);
    getGameCamera(&newPlayer, &newCamera);
    drawCamera(&newPlayer, &newCamera);
    castRay(&newPlayer);
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
