//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00030CB0.cpp
// file: src/main/unsorted/f_DllField_00030CB0__DllField_0x00030CB0.cpp
#include "types.h"
#include "Vec3.h"
#include "DllField/upstream/f_DllField_00030CB0.h"
#include <math.h>

// Steps of field events. Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" {
void f_DllField_00000E68(void* to, const void* from, u32 size);
void f_DllField_00001C18(Unk_DllField_Camera_f_DllField_00030CB0* camera, Unk_DllField_View* out);
void f_DllField_00001C20(Unk_DllField_Camera_f_DllField_00030CB0* camera, const Unk_DllField_ViewChange* change);
}

extern "C" {
void f_DllField_00088138(Unk_DllField_RideView* view, u32 a1, u32 a2);
void f_DllField_00030AA4(Unk_DllField_RideTask* task);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_000019E8(void* a0);
bool f_DllField_00001C28(Unk_DllField_Camera_f_DllField_00030CB0* camera);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000550();
void f_DllField_00001568(Unk_DllField_Camera_f_DllField_00030CB0* camera, u32 a1);
}

//! DllField:0x00030CB0 f_DllField_00030CB0
static void Fill(Unk_DllField_ViewChange* change, s16 frames) {
    change->unk_C = 0;
    change->unk_0 = 0;
    change->m_frames = frames;
    change->unk_4 = 1;
    change->unk_8 = 0.0f;
}

static void MoveCamera(Unk_DllField_Screen_f_DllField_00030CB0* screen) {
    Unk_DllField_Camera_f_DllField_00030CB0* camera = &screen->m_camera;
    Unk_DllField_View from;
    f_DllField_00001C18(camera, &from);
    Unk_DllField_View to = from;
    to.m_angle = 25.0f;
    Unk_DllField_ViewChange change;
    Fill(&change, 0x1E);
    f_DllField_00000E68(&camera->m_from, &from, 0x26);
    f_DllField_00000E68(&camera->m_to, &to, 0x26);
    f_DllField_00001C20(camera, &change);
}

extern "C" bool f_DllField_00030CB0(Unk_DllField_RideTask* task) {
    switch (task->m_step) {
    case 0:
        f_DllField_00088138(task->m_view, 0, 1);
        ++task->m_step;
        break;
    case 1:
        if (!task->m_view->unk_24) {
            task->m_step = 2;
        }
        break;
    case 2:
        f_DllField_00030AA4(task);
        MoveCamera(task->m_screen);
        f_DllField_00000328(0xA00A2, 0, -1, 0);
        ++task->m_step;
        break;
    case 3: {
        Unk_DllField_RideView* view = task->m_view;
        Unk_DllField_Screen_f_DllField_00030CB0* screen = task->m_screen;
        Unk_DllField_Camera_f_DllField_00030CB0* camera = &screen->m_camera;  // needed for the match
        if (f_DllField_000019E8(view->unk_C) && f_DllField_00001C28(camera)) {
            f_DllField_00000568(0, 0, 0x1E, 1);
            ++task->m_step;
        }
        break;
    }
    case 4: {
        Unk_DllField_Camera_f_DllField_00030CB0* camera = &task->m_screen->m_camera;  // needed for the match
        if (f_DllField_00000550()) {
            f_DllField_00000328(0xA001D, 0, -1, 0);
            f_DllField_00001568(camera, 0);
            ++task->m_step;
        }
    }
    case 5:
        return true;
    }
    return false;
}
