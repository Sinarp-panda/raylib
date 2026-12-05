#include <stdio.h>
#include "raylib.h"
int main(){
    int height=1000;
    int width=700;
    InitWindow(height,width,"Game");
    Vector2 position[100];
    int ballcount=0;
    float radius[100]={0};
    float velocity[100]={0};
    float gravity=0.01;
    Color ballcolor[100];

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);
        if(IsMouseButtonPressed(MOUSE_LEFT_BUTTON) && ballcount<100){
            position[ballcount]=GetMousePosition();
            radius[ballcount]=GetRandomValue(10,50)*2;
            ballcolor[ballcount]=(Color){
                GetRandomValue(0,255),
                GetRandomValue(0,255),
                GetRandomValue(0,255),
                255
            };
            ballcount++;
        }
        for(int i=0;i<ballcount;i++){
            velocity[i]+= gravity ;
            position[i].y+=velocity[i];

            if( position[i].y+radius[i] >width){
                position[i].y=width-radius[i];
                velocity[i]=0;
            }
            if(position[i].x+radius[i]>height){
                position[i].x=height-radius[i];
            }
            if(position[i].x-radius[i]<0){
                position[i].x=radius[i];
            }
            DrawCircle(position[i].x,position[i].y,radius[i],ballcolor[i]);
        }
        DrawText(TextFormat("Ball:%d",ballcount),350,10,50,RED);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}