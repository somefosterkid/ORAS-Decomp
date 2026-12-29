//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePieces.cpp
#include "types.h"
#include "DllBattle/upstream/BattlePieces.h"

extern "C" {
extern const Unk_DllBattle_Row_BattlePieces data_DllBattle_00011C34[][0x11];
s32 f_DllBattle_00000A80(void*);
void* f_DllBattle_00001130(void*, void*, u32, Unk_DllBattle_S*);
void f_DllBattle_00001798(u32, u32, u8, u32, u32);
void f_DllBattle_0002A564(void*, u32, u32, void*);
bool f_DllBattle_0005A35C(void*);
void* f_DllBattle_0005F938(Unk_DllBattle_Chooser*, u32);
void f_DllBattle_000CF290(void*, s32);
}

static const Unk_DllBattle_Slot_BattlePieces& Slot(const Unk_DllBattle_Chooser* me, u32 i) {
    if (i >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->slots[i];
}

static u8 First(Unk_DllBattle_Chooser* me) {
    u32 first = 1;
    if (me->in->v64() == 1) {
        first = 2;
    }
    if (me->in->v64() == 2) {
        first = 3;
    }
    return first;
}

static bool Done(const Unk_DllBattle_Chooser* me) {
    bool done = true;
    for (u32 i = 0; i < 6; i++) {
        if (me->wants[i] != 0 && me->has[i] == 0) {
            done = false;
        }
    }
    return done;
}
//! DllBattle:0x00059FDC f_DllBattle_00059FDC
extern "C" bool f_DllBattle_00059FDC(Unk_DllBattle_Chooser* me) {
    if (!Done(me)) {
        for (u8 i = First(me); i < 6; i++) {
            if (Slot(me, i).on == 0) {
                void* pokemon = f_DllBattle_0005F938(me, i);
                if (me->wants[i] == 0 && pokemon != 0 && f_DllBattle_0005A35C(pokemon)) {
                    return false;
                }
            }
        }
    }
    return true;
}


