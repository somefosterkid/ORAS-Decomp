#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MOVETASKS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MOVETASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MoveTasks.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllBattle/upstream/MoveParts.h"
#include "Vec3.h"

// Starts of things that move in the battle's picture: each one makes a piece of work for the coming frames and the values
// it changes. The transitions are the game's classes; the other names are guesses.

struct Unk_DllBattle_Place_MoveTasks {
    Unk_TransVec3 at;
    f32 size;

    Unk_DllBattle_Place_MoveTasks() {
        at.x = 0.0f;
        at.y = 0.0f;
        at.z = 0.0f;
        size = 1.0f;
    }
};

struct Unk_DllBattle_Figure {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(u32 part, u32 frame, Unk_DllBattle_Place_MoveTasks* to);  // where a part of it is
};

struct Unk_DllBattle_Stage {
    u8 unk_0[0xF4];
    Unk_DllBattle_Figure* figure;
};

struct Unk_DllBattle_Game_MoveTasks {
    u8 unk_0[0x1C];
    Unk_TransHeap* heap;
    u8 unk_20[0x1D4];
    void* models[7];
    u8 unk_210[0x27C];
    Unk_DllBattle_Stage* stage;
};

struct Unk_DllBattle_Task {
    u8 unk_0[0x10];
    void* work;
};

struct Unk_DllBattle_Tasks;

extern "C" {
Unk_DllBattle_Task* f_DllBattle_00000CB0(void* list, void (*run)(Unk_DllBattle_Task*, void*), u32 size, u32 priority);
void f_DllBattle_000003B8(u32, u32, u32);
f32 f_DllBattle_00000C68(void* model);  // its size
void f_DllBattle_000626B4(Unk_DllBattle_Game_MoveTasks* game, Unk_TransVec3* at, Unk_TransVec3* turn, u32 who);
void f_DllBattle_00080254(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E918(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_000377B8(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0008C8E0(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007D400(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E71C(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E888(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007EE2C(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007F9B0(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_00086970(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007E834(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007CCAC(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_00000E08(void* list, Unk_DllBattle_Task* task);
void f_DllBattle_0007EC1C(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007F754(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_0007F8A4(Unk_DllBattle_Task* task, void* work);
void f_DllBattle_00001860(u32* count, void** at, void* link);  // puts it into a list
f32 f_DllBattle_00000570(f32 x, f32 z);  // the angle, in 256ths of a turn
f32 __sqrtf(f32);
}

struct Unk_DllBattle_Tasks {
    Unk_DllBattle_Game_MoveTasks* game;
    u8 list[0x38];
    s32 count;

    void* Begin(void (*run)(Unk_DllBattle_Task*, void*), u32 size, u32 priority) {
        Unk_DllBattle_Task* task = f_DllBattle_00000CB0(list, run, size, priority);
        if (task == 0) {
            f_DllBattle_000003B8(0, 0, 0);
        }
        count++;
        return task->work;
    }

    void End(Unk_DllBattle_Task* task) {
        f_DllBattle_00000E08(list, task);
        count--;
    }
};

// what every piece of work here begins with
struct Unk_DllBattle_MoveWork {
    Unk_DllBattle_Game_MoveTasks* game;
    Unk_DllBattle_Tasks* tasks;

    void Start(Unk_DllBattle_Tasks* from) {
        tasks = from;
        game = from->game;
    }
};

struct Unk_DllBattle_WaySizeWork : public Unk_DllBattle_MoveWork {
    void* target;
    Unk_Way* way;
    Unk_Change* size;
};

#endif
