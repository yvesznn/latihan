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
    while (!WindowShouldClose()){

    

    //area logika game
    //1.logika
            // --- 1. UPDATE ---
    if (IsKeyPressed(KEY_SPACE)) {
         kecepatan = lompat;  // Reset kecepatan jadi ke atas
    }

    kecepatan += gravitasi;  // Kecepatan jatuh makin cepat tiap frame
    y += kecepatan;      // Ubah posisi Y burung sesuai kecepatannya



    //area penggambaran
    //2. gambar

    BeginDrawing();
    ClearBackground(SKYBLUE);
    EndDrawing();
    }

    CloseWindow();
    return 0;

}
