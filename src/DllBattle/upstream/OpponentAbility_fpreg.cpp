//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentAbility.cpp
#include "types.h"
#include "DllBattle/upstream/OpponentAbility.h"

extern "C" {
extern const u8 data_DllBattle_00007B12[];
extern const Unk_DllBattle_Tab_OpponentAbility data_DllBattle_000DB258;
u32 f_DllBattle_00000490(u32);
void f_DllBattle_00000BC0(u16, u8);
u32 f_DllBattle_00000BC8(u8);
u32 f_DllBattle_00062210(void*, u32);
Unk_DllBattle_Who_OpponentAbility* f_DllBattle_00076BF0(void*, u32);
u32 f_DllBattle_000797F8(void*, void*, u32, u32);
u32 f_DllBattle_0007A934(void*, u32);
}

static Unk_DllBattle_Who_OpponentAbility* Who(Unk_DllBattle_Thinker_OpponentAbility* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->sides, id);
}
//! DllBattle:0x000A96C0 f_DllBattle_000A96C0
extern "C" u32 f_DllBattle_000A96C0(Unk_DllBattle_Thinker_OpponentAbility* me, u32 side) {
    Unk_DllBattle_Who_OpponentAbility* who = Who(me, side);
    if (side == 1 || side == 3) {
        return static_cast<u8>(f_DllBattle_0007A934(who, 0x11));
    }
    u8 now = f_DllBattle_0007A934(who, 0x11);
    if (now == 0x17 || now == 0x2A || now == 0x47 || data_DllBattle_00007B12[who->slot] != 0) {
        return now;
    }
    Unk_DllBattle_Tab_OpponentAbility ids = data_DllBattle_000DB258;  // needed for the match
    u8 found[4];
    u32 n = 0;
    u32 species = who->species;
    u32 form = who->form;
    for (u32 i = 0; i < 3; i++) {
        u8 id = ids.b[i];
        f_DllBattle_00000BC0(species, form);
        u8 one = f_DllBattle_00000BC8(id);
        if (one != 0) {
            found[n++] = one;
        }
    }
    if (n != 0) {
        now = found[f_DllBattle_00000490(n)];
    }
    return now;
}
