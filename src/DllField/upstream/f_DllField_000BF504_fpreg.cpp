//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000BF504.cpp
// file: src/main/unsorted/f_DllField_000BF504__DllField_0x000BF504.cpp
#include <string.h>
#include "types.h"
#include "DllField/upstream/f_DllField_000BF504_classes.h"

//! DllField:0x000BF504 f_DllField_000BF504
extern "C" {
void* f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_00003A70(u32 a0);
void f_DllField_00003A78(u32 a0);
void* f_DllField_000005E8(void* a0, const Unk_Key16_f_DllField_000BF504& a1);
Unk_Card_f_DllField_000BF504* f_DllField_00003C90(void* a0);
u32 f_DllField_00000600(void* a0);
void f_DllField_00003C98(void* a0, const Unk_Key16_f_DllField_000BF504& a1, u32 a2, const Unk_Shown* a3, u32 a4);
u32 f_DllField_00003CB8(const void* a0);
void f_DllField_000BF058(void* a0);
Unk_Opened_f_DllField_000BF504* f_DllField_00003C78(void* a0, Unk_AskParam* a1);
Unk_Heap* f_DllField_00000278(u32 a0);
Unk_Opened_f_DllField_000BF504* f_DllField_00003CC0(void* a0, Unk_CallParam* a1);
}
static void* Find(Unk_Page_f_DllField_000BF504* me, const Unk_Key16_f_DllField_000BF504& key) {
    void* person = f_DllField_000005E8(me->unk_18->unk_38, key);
    if (person != 0) {
        Unk_Card_f_DllField_000BF504* card = f_DllField_00003C90(person);
        Unk_Shown shown(card->unk_4, card->unk_8[0], card->unk_8[1]);
        f_DllField_00003C98(me->unk_44, key, card->unk_0, &shown, f_DllField_00000600(me->unk_18->unk_24));
    }
    return person;
}

static bool Call(Unk_Page_f_DllField_000BF504* me) {
    if (!f_DllField_00003CB8(&me->unk_18->unk_1C->unk_0->unk_14F68)) {
        Unk_CallParam* param = static_cast<Unk_CallParam*>(me->unk_28);
        memset(param, 0, sizeof(Unk_CallParam));
        param->unk_0 = me->unk_2C;
        param->unk_11 = 0;
        param->unk_4 = f_DllField_00000278(0xED);
        param->unk_8 = f_DllField_00000278(0xEE);
        me->unk_20 = f_DllField_00003CC0(me->unk_1C, param);
        me->unk_20->vf8(me->unk_1C);
        return false;
    }
    f_DllField_000BF058(me);
    return true;
}

static void SetB(Unk_Page_f_DllField_000BF504* me, u32 value) {
    me->unk_68 = value;
}

extern "C" Unk_Page_f_DllField_000BF504* f_DllField_000BF504(Unk_Page_f_DllField_000BF504* me, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, const Unk_Key16_f_DllField_000BF504& key, Pair views, u32 a9) {
    f_DllField_00070CA8(me, a1, a2, a3, a9);
    me->unk_44 = me->unk_18->unk_1C->unk_19C;
    if (!f_DllField_00003A70(1)) {
        f_DllField_00003A78(1);
    }
    me->unk_60 = me->unk_18->unk_38;
    me->unk_54 = a4;
    SetB(me, a5);
    me->unk_58 = views;
    void* person = Find(me, key);
    me->unk_64 = person;
    if (person == 0) {
        Unk_AskParam* param = static_cast<Unk_AskParam*>(me->unk_28);
        memset(param, 0, sizeof(Unk_AskParam));
        param->unk_4 = me->unk_2C;
        param->unk_8 = me->unk_58.a;
        param->unk_C = me->unk_58.b;
        param->unk_10 = 3;
        param->unk_28 = 0xBF;
        param->unk_0 = me->unk_54;
        param->unk_2C = 0;
        param->unk_2D = 0;
        me->unk_20 = f_DllField_00003C78(me->unk_1C, param);
        me->unk_20->vf8(me->unk_1C);
        me->unk_50 = 2;
        return me;
    }
    me->unk_50 = Call(me);
    return me;
}

