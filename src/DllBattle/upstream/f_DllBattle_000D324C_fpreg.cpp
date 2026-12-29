//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D324C.cpp
#include "DllBattle/upstream/f_DllBattle_000D324C.h"
extern "C" {
extern const Unk_Slot_D324C data_DllBattle_000DA270[];
extern const u8 data_DllBattle_00002320[][15][0x168];
u32 f_DllBattle_00001D68(void*);
}
static u8 FindSlot(const Unk_Slot_D324C* slots, u8 key) {
    for (u32 i = 0; i < 6; i++) {
        if (slots[i].key == key) {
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
static u8 Value(const Unk_Owner_D324C* me, u8 at) {
    return data_DllBattle_00002320[me->block][me->row][at + 1];
}
static bool Matches(const Unk_Owner_D324C* me, u8 at) {
    if (at < 7) {
        u8 now = f_DllBattle_00001D68(me->unk_F0);
        return Value(me, at) == now;
    }
    return false;
}
//! DllBattle:0x000D324C f_DllBattle_000D324C
extern "C" bool f_DllBattle_000D324C(Unk_Owner_D324C* me, u8 key) {
    u8 at = Checked(FindSlot(data_DllBattle_000DA270, key));
    return Matches(me, at);
}
