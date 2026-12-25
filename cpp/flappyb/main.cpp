#include "raylib.h"

int main () {
    const int lebar = 700;
    const int tinggi = 700;
   

    InitWindow(lebar,tinggi,"flappy");
    SetTargetFPS (60);
    float x = 120.0f;
    float y = tinggi/2.0f;
    float radius = 18.0f;
    float kecepatan = 0.0f;
    const float gravitasi = 0.45f;
    const float lompat = -8.5f;


    float pipax = 700;
    float lebarpipa = 70;
    float tinggipipa = 250;
    float kecepatanpipa = 4.0f;
    float celah = 160;

    while (!WindowShouldClose()){

    

    //area logika game
    //1.logika
            // --- 1. UPDATE ---
    if (IsKeyPressed(KEY_SPACE)) {
         kecepatan = lompat;  // Reset kecepatan jadi ke atas
    }

    if (IsKeyPressed(KEY_R)){
        y = 350.0f;
        kecepatan = 0.0f;

    }
    pipax -= kecepatanpipa;
    
    if (pipax + lebarpipa < 0){
        pipax = lebar;
        tinggipipa = GetRandomValue(80, tinggi - celah - 80);

    }



    kecepatan = kecepatan + gravitasi;  // Kecepatan jatuh makin cepat tiap frame
    y += kecepatan;      // Ubah posisi Y burung sesuai kecepatannya

    if (y - radius < 0){
        y = radius;
        kecepatan = 0;
    }

    if (y + radius > tinggi){
        y = tinggi - radius;
        kecepatan = 0;
    }



    //area penggambaran
    //2. gambar

    BeginDrawing();
    ClearBackground(SKYBLUE);
    DrawRectangle(pipax, 0, tinggipipa, lebarpipa, GREEN);
    DrawRectangle(pipax, tinggipipa + celah, lebarpipa,tinggi - (tinggipipa + celah), GREEN );

    DrawCircle(x, y, radius, WHITE);
    DrawCircleLines(x, y,radius, RED);
    EndDrawing();
    }

    CloseWindow();
    return 0;

}
