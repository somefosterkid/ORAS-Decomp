#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SCENERELEASE_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SCENERELEASE_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneRelease.cpp: the declarations of that file; names are guesses
#include "types.h"

// Frees what the battle scene holds (guesses).

struct Unk_DllBattle_Ob_SceneRelease {
    virtual ~Unk_DllBattle_Ob_SceneRelease();
};

struct Unk_DllBattle_Task_SceneRelease {
    u8 unk_0[0x10];
    void* work;
};

struct Unk_DllBattle_Game_SceneRelease {
    u8 unk_0[0x1C];
    void* heap;
};

extern "C" Unk_DllBattle_Task_SceneRelease* f_DllBattle_00000CB0(void* tasks, void (*run)(Unk_DllBattle_Task_SceneRelease*, void*), u32 size, u32 priority);
extern "C" void f_DllBattle_000003B8(u32, u32, u32);

struct Unk_DllBattle_Pool {
    Unk_DllBattle_Game_SceneRelease* game;
    u8 tasks[0x38];
    s32 count;
    u8 busy;
    void* Begin(void (*run)(Unk_DllBattle_Task_SceneRelease*, void*), u32 size, u32 priority) {
        Unk_DllBattle_Task_SceneRelease* task = f_DllBattle_00000CB0(tasks, run, size, priority);
        if (task == 0) {
            f_DllBattle_000003B8(0, 0, 0);
        }
        count++;
        return task->work;
    }
};

struct Unk_DllBattle_Work {
    Unk_DllBattle_Game_SceneRelease* game;
    Unk_DllBattle_Pool* pool;
    s32 wait;
    u8 more;
    Unk_DllBattle_Ob_SceneRelease** slot;
};

struct Unk_DllBattle_P {
    u8 unk_0[0x194];
    Unk_DllBattle_Pool* pool;
    u8 unk_198[0x14];
    u8 on;
    u8 unk_1AD[0x1B];
    Unk_DllBattle_Ob_SceneRelease* first;
    Unk_DllBattle_Ob_SceneRelease* rest[3];
    u8 unk_1D8[4];
    u32 unk_1DC;
    u8 unk_1E0[0xC];
    void* unk_1EC;
    u8 unk_1F0[0x73];
    s8 side;
};

#endif
