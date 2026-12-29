#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPAGES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPAGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePages.cpp: the declarations of that file; names are guesses
#include "types.h"

// Makes the first page of a set of pages and shows it (all names are guesses).

extern "C" {
void f_DllBattle_000003A8(const void*, u32, u32);
void* f_DllBattle_000001E8(u32 size, void* heap);
}

struct Unk_DllBattle_Setting {
    u32 unk_0;
    u16 unk_4;
    s8 unk_6;
    u8 unk_7;
};

struct Unk_DllBattle_Base {
    void* heap;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllBattle_Page {
    void operator delete(void* p);
    virtual ~Unk_DllBattle_Page();
    virtual void Start();
    virtual void VC();
    virtual void Show(bool on);
    u8 unk_4[0xFC];
};

struct t_DllBattle_00098C5C : Unk_DllBattle_Page {
    t_DllBattle_00098C5C(Unk_DllBattle_Base base, u32 c, u32 d, u32 e, s32 f);
    void* operator new(__typeof__(sizeof(0)) size, void* heap) {
        return f_DllBattle_000001E8(size, heap);
    }
};

struct Unk_DllBattle_Pages {
    Unk_DllBattle_Base base;
    u32 unk_C;
    Unk_DllBattle_Setting setting;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B;
    Unk_DllBattle_Page* now;
    t_DllBattle_00098C5C* first;
    Unk_DllBattle_Page* second;
    Unk_DllBattle_Page* third;
    u32 unk_2C;
};

#endif
