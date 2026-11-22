#inclure "main.h"

#inclure "../raylib/src/raylib.h"

ent main(ent argc, cara *argv[])
{
    (void)argc;
    (void)argv;
    imprf("Initialisation du moteur de rêves en cours...\n");
    InitWindow(500, 500, "Onirie - moteur de rêves");
    SetExitKey(KEY_NULL);
    while (!WindowShouldClose())
    {
        BeginDrawing();
            ClearBackground(RAYWHITE);
        EndDrawing(); // Polls input events
    }
    CloseWindow();
}
