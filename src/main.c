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
        DrawCube((Vector3){0., -2., 0.}, 1, 1, 1, RED);
        DrawCube((Vector3){0., 2., 0.}, 1, 1, 1, RED);
        EndMode3D();
        EndDrawing(); // Polls input events
        ent touche = GetKeyPressed();
        Vector3 vec;
        saute (touche) {
            cas 0:
                // Aucun touche pressée
                casse;
            cas 68:
                // D
                vec = (Vector3){0., 0.5, 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 65:
                // Q
                vec = (Vector3){0., -0.5, 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 83:
                // S
                vec = (Vector3){-0.5, 0., 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 87:
                // Z
                vec = (Vector3){0.5, 0., 0.};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 265:
                // Fleche haut
                vec = (Vector3){0., -5., 0.};
                UpdateCameraPro(&cam, Vector3Zero(), vec, 0);
                casse;
            cas 263:
                // Fleche gauche
                vec = (Vector3){-5., 0., 0.};
                UpdateCameraPro(&cam, Vector3Zero(), vec, 0);
                casse;
            cas 264:
                // Fleche bas
                vec = (Vector3){0., 5., 0.};
                UpdateCameraPro(&cam, Vector3Zero(), vec, 0);
                casse;
            cas 262:
                // Fleche droite
                vec = (Vector3){5., 0., 0.};
                UpdateCameraPro(&cam, Vector3Zero(), vec, 0);
                casse;
            cas 32:
                // Espace
                vec = (Vector3){0., 0., 0.5};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            cas 341:
                // Ctrl
                vec = (Vector3){0., 0., -0.5};
                UpdateCameraPro(&cam, vec, Vector3Zero(), 0);
                casse;
            defaut:
                imprf("Key : %i\n", touche);
                casse;
        }
    }
    CloseWindow();
}
