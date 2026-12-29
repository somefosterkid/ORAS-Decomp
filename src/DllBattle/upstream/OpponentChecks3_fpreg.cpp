//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentChecks3.cpp
#include "types.h"
#include "DllBattle/upstream/OpponentChecks3.h"

// What the opponent remembers and counts before it chooses a move
// (all names are guesses).

struct Unk_DllBattle_Waza;
struct Unk_DllBattle_Four;
struct Unk_DllBattle_Who;
struct Unk_DllBattle_Thinker_OpponentChecks3;
struct Unk_DllBattle_Ids;
struct Unk_DllBattle_Tab;

extern "C" {
extern const Unk_DllBattle_Tab data_DllBattle_000DB258;
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00062210(void*, u32);
Unk_DllBattle_Who* f_DllBattle_00076BF0(void*, u32);
u32 f_DllBattle_0007A934(void*, u32);
}

static Unk_DllBattle_Who* Who(Unk_DllBattle_Thinker_OpponentChecks3* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->sides, id);
}

static u16 WazaId(const Unk_DllBattle_Who* who, u8 i) {
    if (who->count <= i) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return who->wazas[i].id;
}

static bool Seen(Unk_DllBattle_Thinker_OpponentChecks3* me, u32 slot, u32 id) {
    for (s32 i = 0; i < 4; i++) {
        if (me->seen[slot].id[i] != 0 && me->seen[slot].id[i] == id) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x0003788C f_DllBattle_0003788C
extern "C" bool f_DllBattle_0003788C(Unk_DllBattle_Thinker_OpponentChecks3* me, u32 side, u32 id) {
    Unk_DllBattle_Who* who = Who(me, side);
    if (f_DllBattle_0007A934(who, 0xD) != 0) {
        if (side != 1 && side != 3) {
            return Seen(me, who->slot, id);
        }
        u8 count = who->count;
        for (u32 i = 0; i < count; i++) {
            if (WazaId(who, i) == id) {
                return true;
            }
        }
    }
    return false;
}

