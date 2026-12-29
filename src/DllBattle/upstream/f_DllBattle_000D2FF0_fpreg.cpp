//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D2FF0.cpp
#include "DllBattle/upstream/f_DllBattle_000D2FF0.h"
extern "C" {
extern const Unk_Slot_D2FF0 data_DllBattle_000DA3A4[];
extern const Unk_Row_D2FF0 data_DllBattle_00006268[];
u32 f_DllBattle_00001D68(void*);
}
static u8 FindSlot(u8 key) {
    for (u32 i = 0; i < 6; i++) {
        if (data_DllBattle_000DA3A4[i].key == key) {
            return i;
        }
    }
    return 8;
}
static u8 Checked(u8 at) {
    if (at < 6) {
        return at;
    }
    return 8;
}
static bool Has(u8 at, u8 row, u8 now) {
    return data_DllBattle_00006268[row].values[at] == now;
}
static bool Matches(const Unk_Owner_D2FF0* me, u8 at) {
    if (at < 7) {
        u8 now = f_DllBattle_00001D68(me->unk_F0);
        return Has(at, me->row, now);
    }
    return false;
}
//! DllBattle:0x000D2FF0 f_DllBattle_000D2FF0
extern "C" bool f_DllBattle_000D2FF0(Unk_Owner_D2FF0* me, u8 key) {
    return Matches(me, Checked(FindSlot(key)));
}
