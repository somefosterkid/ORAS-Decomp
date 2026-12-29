//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleShared.cpp
#include "types.h"
#include "DllBattle/upstream/BattleShared.h"

typedef u32 (*Unk_Run)(u32, const u32*);

extern "C" {
extern const Unk_Run data_DllBattle_000DC834[];
extern Unk_DllBattle_Glob data_DllBattle_001092B0;
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void f_DllBattle_00000228(void*);
void f_DllBattle_000003A8(u32, u32, u32);
void* f_DllBattle_00000670(void*, u32);
void* f_DllBattle_00000678(void*, void*, u32, u32, u32, u32, u32);
void* f_DllBattle_00000818(void*);
u32 f_DllBattle_000655BC(void*, u32);
}
//! DllBattle:0x000A73D8 f_DllBattle_000A73D8
extern "C" void f_DllBattle_000A73D8(void* save, u8 kind, void* heap) {
    data_DllBattle_001092B0.save = save;
    data_DllBattle_001092B0.pool = f_DllBattle_00000670(heap, 0x4DC);
    void* at = f_DllBattle_000001E8(0x14, heap);
    if (at != 0) {
        at = f_DllBattle_00000678(at, heap, 1, 0, 0, 0, 1);
    }
    data_DllBattle_001092B0.made = at;
    data_DllBattle_001092B0.kind = kind;
}
