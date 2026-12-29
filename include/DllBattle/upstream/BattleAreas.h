// from lovinitvernon/oras-decomp (CC0), include/DllBattle/BattleAreas.h: names are guesses
#ifndef DLLBATTLE_BATTLEAREAS_H
#define DLLBATTLE_BATTLEAREAS_H

#include "types.h"

// What a battle keeps of each side's pokemon. The types t_DllBattle_... are known by the address of their constructor
// (all other names are guesses).

extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);

struct t_DllBattle_00000760 {
    t_DllBattle_00000760();
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) {
        return f_DllBattle_000001E8(size, heap);
    }

    u8 at[0x180];
};

struct t_DllBattle_00000300 {
    t_DllBattle_00000300(u32, void*);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) {
        return f_DllBattle_000001E8(size, heap);
    }

    u8 at[0x10];
};

struct Unk_Area {
    t_DllBattle_00000760* made;
    t_DllBattle_00000300* list;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u16 unk_14;
    u16 level;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A[2];
    u32 unk_1C;
    u8 unk_20[8];
    unsigned long long unk_28;
    u8 unk_30;
    u8 unk_31;
    u8 unk_32[6];
};

struct Unk_TeamSetup {
    u8 unk_0[0x4B];
    u8 kind;
    u8 unk_4C[0x10];
    void* parties[4];
    void* others[4];
};

struct Unk_Battle {
    void* heap;
    u8 unk_4[0xC];
    Unk_TeamSetup* setup;
    u8 unk_14[0x68];
    void* extra;
    u8 unk_80[0x795];
    u8 mine;
    u8 unk_816[0x22];
    Unk_Area areas[4];
};

extern "C" {
void f_DllBattle_00000768(void* pokemon, void* party);
u32 f_DllBattle_000010F8(void* pokemon);
u8 f_DllBattle_000017E8(void* pokemon);
void f_DllBattle_00001A10(void* pokemon, void* list);
void f_DllBattle_00072DC0(Unk_Battle* me, Unk_Area* area, void* other);
void f_DllBattle_00072F84(Unk_Battle* battle, Unk_Area* me, void* heap);
}

#endif
