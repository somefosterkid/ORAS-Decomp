// from lovinitvernon/oras-decomp (CC0), src/DllBattle/btl/BattleViewSystem/f_DllBattle_00064100.cpp
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/f_DllBattle_00064100.h"

extern "C" {
void f_DllBattle_00064200(void*, u32, u32, u32);
u32 f_DllBattle_00077DCC(Btl_MonCtx*, Unk_DllBattle_PokeParam*);
}
//! DllBattle:0x00064100 f_DllBattle_00064100
extern "C" void f_DllBattle_00064100(Unk_DllBattle_Scene_f_DllBattle_00064100* scene, bool first) {
    u32 place;
    if (first) {
        place = scene->Vf35(scene->Vf31(), 0);
    } else {
        place = scene->Vf35(scene->Vf33(0), 0);
    }
    Unk_DllBattle_PokeParam* pokemon = scene->Vf16(place);
    if (scene->Vf90()) {
        f_DllBattle_00064200(scene->unk_190->unk_8FC, 0xC, 1, f_DllBattle_0007CA20(pokemon));
        return;
    }
    u32 kind = f_DllBattle_00077DCC(scene->unk_C, pokemon) < 100 ? 0xC : 0xF4;
    f_DllBattle_00064200(scene->unk_190->unk_8FC, kind, 1, f_DllBattle_0007CA20(pokemon));
}
