//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleLight.cpp
#include "types.h"
#include "DllBattle/upstream/BattleLight.h"
//! DllBattle:0x00058CA8 f_DllBattle_00058CA8
extern "C" void f_DllBattle_00058CA8(Unk_DllBattle_Lit* me, const Unk_DllBattle_Color_BattleLight* color, bool on) {
    if (on) {
        union {
            u32 raw;
            Unk_DllBattle_Bytes c;
        } u;
        u.raw = 0xFFFFFFFF;
        u.c.r = static_cast<u8>(color->r * 255.0f);
        u.c.g = static_cast<u8>(color->g * 255.0f);
        u.c.b = static_cast<u8>(color->b * 255.0f);
        u.c.a = 0xFF;
        me->tinted = 1;
        f_DllBattle_00000638(me->model, &u.c);
    } else {
        me->tinted = 0;
        me->SetState(me->state);
    }
}
