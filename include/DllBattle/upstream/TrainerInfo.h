#ifndef INCLUDE_DLLBATTLE_UPSTREAM_TRAINERINFO_H
#define INCLUDE_DLLBATTLE_UPSTREAM_TRAINERINFO_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/TrainerInfo.cpp: the declarations of that file; names are guesses
#include "types.h"

// Fills in what the battle knows about a trainer from the data it was given (the names are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_000003A8(u32, u32, u32);
u8 f_DllBattle_000019F8(const void* from);
u32 f_DllBattle_000002F0(u32 kind);
void f_DllBattle_00000188(void* messages, u32 id, void* to);
void f_DllBattle_00001A08(void* messages);  // the destructor
}

struct t_DllBattle_00001A00 {
    t_DllBattle_00001A00(void* from, void* heap);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x10];
};

struct t_DllBattle_00000300_TrainerInfo {
    t_DllBattle_00000300_TrainerInfo(u32 size, void* heap);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x10];
};

struct t_DllBattle_000002F8 {
    t_DllBattle_000002F8(u32 file, u32 id, void* heap, u32 a, u32 b);
    ~t_DllBattle_000002F8() { f_DllBattle_00001A08(this); }
    u8 unk_0[0x2C];
};

struct Unk_DllBattle_Heap {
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
    virtual void* v34();
};

struct Unk_DllBattle_TrainerData {
    unsigned long long unk_0;
    u32 kind;
    u32 unk_C;
    u16 unk_10;
    u16 unk_12;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1A;
    u16 unk_1C;
    u16 unk_1E;
    u32 text;
    u16 textA;
    u16 textB;
    void* nameA;
    void* nameB;
};

struct Unk_DllBattle_TrainerInfo {
    u32 unk_0;
    t_DllBattle_00001A00* nameA;
    t_DllBattle_00001A00* nameB;
    t_DllBattle_00000300_TrainerInfo* textA;
    t_DllBattle_00000300_TrainerInfo* textB;
    u16 kind;
    u16 unk_16;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B;
    u32 unk_1C;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    unsigned long long unk_28;
    u8 unk_30;
    u8 unk_31;
};

struct Unk_DllBattle_InfoMaker {
    Unk_DllBattle_Heap* heap;
};

#endif
