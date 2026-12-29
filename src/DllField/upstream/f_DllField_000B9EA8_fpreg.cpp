//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000B9EA8.cpp
// file: src/main/unsorted/f_DllField_000B9EA8__DllField_0x000B9EA8.cpp
// All names of this file are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_000B9EA8_classes.h"

//! DllField:0x000B9EA8 f_DllField_000B9EA8
extern "C" {
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
Unk_Key16 f_DllField_000005A0(void* a0);
bool f_DllField_000005B0(void* a0);
u32 f_DllField_000005C0(void* a0);
void* f_DllField_000005C8(void* a0);
bool f_DllField_00000600(void* a0);
bool f_DllField_00000768(void* a0, const Unk_Key16& a1);
bool f_DllField_000007E8();
void* f_DllField_00000878(void* a0, const Unk_Key16* a1);
void f_DllField_00000880(void* a0);
void f_DllField_00000890(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
const void* f_DllField_00003D08(void* a0);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
void f_DllField_00003D80(void* a0, const Unk_Key16& a1, u32 a2, u32 a3, u32 a4);
const Unk_Invite* f_DllField_000050B0(void* a0);
u32 f_DllField_00005248(void* a0, u32 a1);
void f_DllField_00005400(void* a0, const Unk_Key16& a1, u32 a2);
void f_DllField_00005408(void* a0, const void* a1);
void f_DllField_00070290(void* a0);
u32 f_DllField_00070460(void* a0, u32 a1);
void f_DllField_000708C4(void* a0, void* a1);
bool f_DllField_000BA2E8(void* a0, bool* a1);
}
static u32 Look(bool* ended, bool none, Unk_CallPage* page) {
    *ended = none;
    return f_DllField_00005248(page, none);
}

static void CheckPage(Unk_CallStep* me) {
    if (me->unk_20 != 0 && me->unk_20->vf0C(me->unk_1C) != 0) {
        f_DllField_000708C4(me, &me->unk_20);
    }
}

static void SetKey(Unk_Key16* key, unsigned long long id, u32 kind) {
    key->id = id;
    key->kind = kind;
}

static void Change(Unk_CallStep* me) {
    void* own = f_DllField_000005C8(me->files);
    const Unk_Invite* invite = f_DllField_000050B0(me->person);
    if (me->list->vf20(Unk_Key16(f_DllField_000005A0(me->person)), invite->slot)) {
        Unk_Key16 key;
        SetKey(&key, invite->id, invite->kind);
        void* next = f_DllField_00000878(me->files, &key);
        f_DllField_00005400(me->list, key, invite->value);
        if (next != 0) {
            f_DllField_00000880(me->person);
            f_DllField_00000890(next);
            me->person = next;
        }
        f_DllField_00003D80(own, key, invite->value, 1, 1);
        f_DllField_00003AF0(me->unk_24, 1);
    }
}

extern "C" u32 f_DllField_000B9EA8(Unk_CallStep* me) {
    bool ended;
    u32 done = Look(&ended, 0, me->unk_20);
    CheckPage(me);
    if (!f_DllField_000005B0(me->person) && !me->unk_54) {
        ended = true;
    } else {
        switch (f_DllField_000005C0(me->person)) {
        case 0x11:
            Change(me);
            break;
        case 0xC:
        case 0xD:
        case 0xE:
            if (f_DllField_000BA2E8(me, &ended) && done) {
                void* files = me->unk_18->files;
                void* own = f_DllField_000005C8(files);
                f_DllField_00005408(me->list, f_DllField_00003D08(me->person));
                for (u32 i = 0; i < me->list->vf08(); i++) {
                    Unk_Key16 key = me->list->vf04(i);
                    if (!f_DllField_00000768(own, key)) {
                        void* person = f_DllField_00000878(files, &key);
                        if (person != 0) {
                            f_DllField_00000890(person);
                        }
                    }
                }
                f_DllField_00000568(2, 0, 4, 0);
                return 9;
            }
            break;
        }
    }
    if (done && !(f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->unk_30 || f_DllField_00000600(me->unk_18->unk_24)))) {
        return 6;
    }
    u32 late = f_DllField_00070460(me, 0x15F90);
    late |= ended;
    if (late == 0 || done == 0) {
        return 4;
    }
    if (me->unk_20 != 0) {
        f_DllField_000708C4(me, &me->unk_20);
    }
    f_DllField_00070290(me);
    return 5;
}

