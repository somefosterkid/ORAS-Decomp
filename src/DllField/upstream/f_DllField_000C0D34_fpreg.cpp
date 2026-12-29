//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C0D34.cpp
#include "DllField/upstream/f_DllField_000C0D34.h"

extern "C" {
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
Unk_DllField_PersonKey f_DllField_000005A0(void* a0);
u32 f_DllField_000005C0(void* a0);
void* f_DllField_000005C8(void* a0);
u32 f_DllField_000005D8(void* a0);
bool f_DllField_00000600(void* a0);
bool f_DllField_000007E8();
void* f_DllField_00000878(void* a0, const Unk_DllField_PersonKey* a1);
void f_DllField_00000890(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
void f_DllField_00003DC0(void* a0);
u32* f_DllField_000051B0(void* a0);
bool f_DllField_00005248(void* a0, u32 a1);
void f_DllField_000055E8(void* a0, const Unk_DllField_PersonKey& a1, u32 a2, u32 a3);
bool f_DllField_00005630(void* a0);
void f_DllField_00005638(void* a0, const Unk_DllField_PersonKey* a1, u32 a2);
bool f_DllField_00070460(void* a0, u32 a1);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_000C02E0(void* a0);
}
//! DllField:0x000C0D34 f_DllField_000C0D34
static void CheckPage(Unk_DllField_CallStep* me) {
    if (me->unk_20 != 0 && me->unk_20->vf0C(me->unk_1C) != 0) {
        f_DllField_000708C4(me, &me->unk_20);
    }
}

static u32 Call(Unk_DllField_CallStep* me, void* person) {
    void* own = f_DllField_000005C8(me->unk_60);
    f_DllField_000708C4(me, &me->unk_20);
    f_DllField_00005638(own, &me->unk_88, *f_DllField_000051B0(person));
    f_DllField_00003AF0(me->unk_24, 1);
    f_DllField_00003DC0(own);
    u32 value = f_DllField_000005D8(person);
    Unk_DllField_PersonKey sent;
    sent = f_DllField_000005A0(own);
    f_DllField_000055E8(person, sent, value, 1);
    return 0xB;
}

extern "C" u32 f_DllField_000C0D34(Unk_DllField_CallStep* me) {
    void* person = f_DllField_00000878(me->unk_60, &me->unk_88);
    if (person != 0 && !f_DllField_00005630(person)) {
        f_DllField_00000890(person);
    }
    CheckPage(me);
    if (!(f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->unk_30 || f_DllField_00000600(me->unk_18->unk_24)))) {
        return 0xE;
    }
    if (f_DllField_00070460(me, 0x15F90)) {
        if (me->unk_20 != 0) {
            f_DllField_000708C4(me, &me->unk_20);
        }
        f_DllField_000C02E0(me);
        return 0xA;
    }
    Unk_DllField_CallPage* page = me->unk_20;
    if (person != 0 && (page == 0 || f_DllField_00005248(page, 0))) {
        u32 kind = f_DllField_000005C0(person);
        if (kind == 0x1B) {
            if (me->unk_A3) {
                return Call(me, person);
            }
            f_DllField_00000568(1, 4, 1, 0);
            me->unk_A3 = true;
            return 7;
        }
        if (kind == 0x17) {
            f_DllField_000708C4(me, &me->unk_20);
            f_DllField_000C02E0(me);
            return 0xA;
        }
    }
    return 7;
}
