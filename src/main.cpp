// TODO(day 1): open a raylib window, draw a grid.
#include "raylib.h"
int main(void){
    //initialization 

    const int screenWidth= 1920;
    const int screenHieght= 1080;
    InitWindow(screenWidth, screenHieght,"raylib [core] example - basic window");
    SetTargetFPS(60);

    while(!WindowShouldClose()){
        //update 
        
        //todo - update variable here 

        // draw

        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("COngrats", 190 , 200, 29 , LIGHTGRAY);
        EndDrawing();

    }
    CloseWindow();
    
    return 0;

}