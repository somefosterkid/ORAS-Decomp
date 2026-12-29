//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleScenePieces.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleScenePieces.h"

extern "C" {
bool f_DllBattle_00001888(void*, u32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000500(void*, u32, u32);
void f_DllBattle_000004D0(void*, u32, u32);
void f_DllBattle_000004D8(void*, u32, f32);
void f_DllBattle_000019D8(void*, u32);
void f_DllBattle_00001628(void*, u32, u32);
void f_DllBattle_000016C0(void*, void*);
void f_DllBattle_000016C8(void*, u32);
void* f_DllBattle_000014C8(void*);
void f_DllBattle_000001B8(void*);
void f_DllBattle_000010C0(void*, s32);
void f_DllBattle_000010C8(void*, s32);
void f_DllBattle_00039DF4(Unk_DllBattle_Room_BattleScenePieces*, s32);
bool f_DllBattle_0005D954(Unk_DllBattle_ViewSteps*, u32);
void f_DllBattle_00001A40(void*, f32);
}

static void Play(Unk_DllBattle_Screen* screen, u32 which) {
    f_DllBattle_00000500(screen->unk_774, which, 1);
    f_DllBattle_000004D0(screen->unk_774, which, 1);
    f_DllBattle_000004D8(screen->unk_774, which, 0.0f);
}
//! DllBattle:0x0005EBD0 f_DllBattle_0005EBD0
extern "C" void f_DllBattle_0005EBD0(Unk_DllBattle_Screen* screen, u32 which) {
    for (s32 i = 0; i < 2; i++) {
        if (f_DllBattle_00001888(screen->unk_774, i)) {
            f_DllBattle_000004E0(screen->unk_774, i);
        }
    }
    Play(screen, which);
}

