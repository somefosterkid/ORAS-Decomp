//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0006BA9C.cpp
#include "DllBattle/upstream/f_DllBattle_0006BA9C.h"
//! DllBattle:0x0006BA9C f_DllBattle_0006BA9C
static u8 Other(u8 who) {
    who &= 1;
    return who ^ 1;
}

static bool IsFront(Unk_DllBattle_Mon_f_DllBattle_0006BA9C* mon) { return f_DllBattle_0007A934(mon, 13) != 0; }
static Unk_DllBattle_Mon_f_DllBattle_0006BA9C* FindReady(const Btl_Party_f_DllBattle_0006BA9C* party) {
    for (s32 i = 0; i < party->count; i++) {
        Unk_DllBattle_Mon_f_DllBattle_0006BA9C* mon = party->mons[i];
        if (!f_DllBattle_00000828(mon->data, 2) && IsFront(mon)) {
            return party->mons[i];
        }
    }
    return 0;
}
extern "C" void f_DllBattle_0006BA9C(Unk_DllBattle_Self* me) {
    if (me->setup->rule->kind != 2) {
        return;
    }
    u8 left = me->setup->who;
    u8 right = Other(left);
    if (left > right) {
        u8 kept = left;
        left = right;
        right = kept;
    }
    const Btl_Party_f_DllBattle_0006BA9C* first = me->parties->Get(left);
    const Btl_Party_f_DllBattle_0006BA9C* second = me->parties->Get(right);
    if (f_DllBattle_00079794(first) != 1 || f_DllBattle_00079794(second) != 1) {
        return;
    }
    Unk_DllBattle_Mon_f_DllBattle_0006BA9C* a = FindReady(first);
    Unk_DllBattle_Mon_f_DllBattle_0006BA9C* b = FindReady(second);
    u8 placeA = a->place;
    u8 placeB = b->place;
    u8 slotA = f_DllBattle_00072018(me->order, placeA);
    u8 slotB = f_DllBattle_00072018(me->order, placeB);
    if (slotA == 10 || slotB == 10) {
        return;
    }
    u8 atA = f_DllBattle_00077F28(me->setup, slotA);
    u8 atB = f_DllBattle_00077F28(me->setup, slotB);
    if (atA != atB || slotA == 2 || slotA == 3) {
        return;
    }
    void* queue = me->queue;
    f_DllBattle_00071F78(queue, 0x5c, left, atA, right, atB);
    f_DllBattle_0006DBB8(me, left, atA, 1, true);
    f_DllBattle_0006DBB8(me, right, atB, 1, true);
    f_DllBattle_0006DAA8(me, left, atA, 1);
    f_DllBattle_0006DAA8(me, right, atB, 1);
}
