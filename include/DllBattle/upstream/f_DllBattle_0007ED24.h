#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0007ED24_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0007ED24_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0007ED24.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0007ED24__DllBattle_0x0007ED24.cpp
#include "types.h"

// The task that waits and then takes a thing out of the battle scene (guesses).
struct Unk_Task;

extern "C" void f_DllBattle_00000E08(void* tasks, Unk_Task* task);

struct Unk_DllBattle_Pic {
    virtual ~Unk_DllBattle_Pic();
};

struct Unk_DllBattle_Holder_f_DllBattle_0007ED24 {
    u8 unk_0[0x64];
    u8 on;
};

struct Unk_DllBattle_Game_f_DllBattle_0007ED24 {
    u8 unk_0[0x8C];
    Unk_DllBattle_Holder_f_DllBattle_0007ED24* holder;
    u8 unk_90[4];
    u8 ready;
    u8 unk_95[0xB];
    Unk_DllBattle_Pic* pic;
    bool has;
    void Forget(Unk_DllBattle_Pic* next) {
        pic = next;
        holder->on = 0;
        has = false;
    }
};

struct Unk_DllBattle_Pool_f_DllBattle_0007ED24 {
    void* game;
    u8 tasks[0x38];
    s32 count;
    u8 busy;
    void Wait() {
        busy = 1;
    }
    void End(Unk_Task* task) {
        f_DllBattle_00000E08(tasks, task);
        count--;
    }
};

struct Unk_DllBattle_Ob_f_DllBattle_0007ED24 {
    virtual ~Unk_DllBattle_Ob_f_DllBattle_0007ED24();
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
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    u8 unk_4[0xB0];
    u8 loading;
};

struct Unk_DllBattle_Work_f_DllBattle_0007ED24 {
    Unk_DllBattle_Game_f_DllBattle_0007ED24* game;
    Unk_DllBattle_Pool_f_DllBattle_0007ED24* pool;
    s32 wait;
    u8 more;
    Unk_DllBattle_Ob_f_DllBattle_0007ED24** slot;
};

#endif
