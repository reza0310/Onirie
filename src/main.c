#inclure "main.h"

ent main(ent argc, cara *argv[])
{
    (vide)argc;
    (vide)argv;
    imprf("Initialisation du moteur de rêves en cours...\n");
    InitWindow(500, 500, "Onirie - moteur de rêves");
    SetExitKey(KEY_NULL);
    Camera3D cam = {
        .position = Vector3One(),
        .target = Vector3Zero(),
        .up = { 0., 1., 0. },
        .fovy = 45.,
        .projection = CAMERA_PERSPECTIVE
    };
    tantq (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        BeginMode3D(cam);
        DrawCube(Vector3Zero(), 1, 1, 1, SKYBLUE);
        EndMode3D();
        EndDrawing(); // Polls input events
        ent touche = GetKeyPressed();
        Vector3 vec;
        saute (touche) {
            cas 0:
                // Aucun touche pressée
                casse;
            cas 262:
                // Fleche droite
                vec = (Vector3){0., 1., 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 263:
                // Fleche gauche
                vec = (Vector3){0., -1., 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 264:
                // Fleche bas
                vec = (Vector3){-1., 0., 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 265:
                // Fleche haut
                vec = (Vector3){1., 0., 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            defaut:
                imprf("Key : %i\n", touche);
                casse;
        }
    }
    CloseWindow();
}
