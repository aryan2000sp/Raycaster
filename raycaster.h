#ifndef RAYCASTER_H
#define RAYCASTER_H

#include "camera.h"
#include "player.h"
#include "raylib.h"
void castRays(Player *newPlayer, Camera *newCamera);
void castRay(Player *newPlayer);
#endif
