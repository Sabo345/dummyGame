#include <raylib.h>

#include <imgui.h>
#include <rlImGui.h>

int main()
{
    InitWindow(800,600,"ImGui Test");

    rlImGuiSetup(true);

    while(!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        rlImGuiBegin();

        ImGui::ShowDemoWindow();

        rlImGuiEnd();

        EndDrawing();
    }

    rlImGuiShutdown();

    CloseWindow();

    return 0;
}
