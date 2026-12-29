//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C35E8.cpp
// file: src/main/unsorted/f_DllField_000C35E8__DllField_0x000C35E8.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000C35E8_classes.h"

//! DllField:0x000C35E8 f_DllField_000C35E8
extern "C" {
bool f_DllField_000007E8();
void* f_DllField_00003D60();
bool f_DllField_00003D68(void*);
bool f_DllField_00000600(void*);
bool f_DllField_00070880(void*);
void f_DllField_00070EEC(void*, void*);
void f_DllField_00000810(u32);
void f_DllField_00000520(void*, u32);
Unk_AskPage* f_DllField_00003CC8(void*, const void*);
void* f_DllField_000005C8(void*);
bool f_DllField_00005460(void*);
Unk_AskPage* f_DllField_00003A98(void*, const void*);
u32 f_DllField_0006F574(void*);
void* memset(void*, int, unsigned int);
}
static void Shut(Unk_AskStep* me) {
    if (me->unk_68 != 0) {
        f_DllField_00070EEC(me->unk_68, me->unk_5C);
    }
}

static void SetKind(Unk_AskParam_f_DllField_000C35E8* param, u32 kind) {
    param->unk_C = kind;
}

extern "C" u32 f_DllField_000C35E8(Unk_AskStep* me) {
    if (me->unk_68 != 0) {
        me->unk_68->vf0C(me->m_parent);
    }
    if (!(f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->unk_30 || f_DllField_00000600(me->m_source->unk_24)))) {
        Shut(me);
        return 10;
    }
    if (!f_DllField_00070880(me)) {
    Unk_AskResult* result = &me->m_memory->m_result;
    Shut(me);
    switch (result->m_kind) {
    case 1:
        return 9;
    case 2:
        f_DllField_00000810(1);
        return 10;
    case 3: {
        me->m_key = result->m_key;
        me->unk_90 = result->unk_20;
        Unk_NameParam* param = &me->m_memory->m_name;
        f_DllField_00000520(param, 0x58);
        param->unk_8 = me->unk_2C;
        param->unk_C = me->unk_60;
        param->unk_10 = me->unk_64;
        param->unk_14 = me->unk_54;
        param->unk_48 = me->unk_90;
        param->unk_50 = 8;
        param->m_key = me->m_key;
        me->m_page = f_DllField_00003CC8(me->m_parent, param);
        me->m_page->vf08(me->m_parent);
        return 1;
    }
    case 4: {
        me->m_key.m_kind = 0;
        me->m_key.m_id = 0;
        me->unk_90 = 0;
        me->unk_98 = 0;
        if (!f_DllField_00005460(f_DllField_000005C8(me->unk_58))) {
            return f_DllField_0006F574(me);
        }
        Unk_AskParam_f_DllField_000C35E8* param = &me->m_memory->m_ask;
        memset(param, 0, sizeof(Unk_AskParam_f_DllField_000C35E8));
        param->unk_0 = me->unk_2C;
        param->unk_4 = me->unk_60;
        param->unk_8 = me->unk_64;
        SetKind(param, 0x151);
        f_DllField_00000810(1);
        me->m_page = f_DllField_00003A98(me->m_parent, param);
        me->m_page->vf08(me->m_parent);
        return 2;
    }
    }
    }
    return 0;
}

