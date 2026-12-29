//@flags: fpreg
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldShareTbl.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000B38.h"

extern "C" void* sub_DllField_0008886C(void* a0);
extern "C" u32 sub_DllField_00000B28(void* a0);
extern "C" s32 sub_DllField_00000B30(void* a0, u32 a1);
extern "C" s32 sub_DllField_00001990(void* a0, void* a1);
extern "C" void sub_DllField_000031F8(void* a0, void* a1, s32 a2);
extern "C" void sub_DllField_000002D8(void* a0);
extern "C" void sub_DllField_00001998(void* a0, u32 a1);

//! DllField:0x0005E464 f_DllField_0005E464
extern "C" s32 f_DllField_0005E464(void)
{
    Unk_F36Sys2* o = sub_003FE92C()->m_sys0C;
    void* a0 = sub_DllField_0008886C(o->m_mgr48);
    FieldShareMoveTbl** pp = &data_DllField_00142288.m_0;
    if (*pp == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    FieldShareMoveTbl* tbl = *pp;
    s32 n = 0;
    void* v = o->m_obj1C->m_obj14;
    u32 cnt = sub_DllField_00000B28(v);
    for (u32 i = 0; i < cnt; i++) {
        s32 e = sub_DllField_00000B30(v, i);
        if (sub_DllField_00000B38(e, 2) == 0) {
            if (sub_DllField_00001990(a0, &tbl->m_1c[n]) == 0) return 0;
            n++;
        }
    }
    u32 j = 0;
    do {
        if (sub_DllField_00001990(a0, &tbl->m_4c[j]) == 0) return 0;
        j++;
    } while (j < 2);
    return 1;
}

//! DllField:0x0005E9A4 f_DllField_0005E9A4
extern "C" s32 f_DllField_0005E9A4(void)
{
    Unk_F36Sys2* o = sub_003FE92C()->m_sys0C;
    void* a0 = sub_DllField_0008886C(o->m_mgr48);
    if (!data_DllField_00142288.m_4) sub_DllField_00000330(0, 0, 0);
    FieldShareTbl* t = data_DllField_00142288.m_4;
    void* v = o->m_obj1C->m_obj14;
    u32 cnt = sub_DllField_00000B28(v);
    s32 n = 0;
    for (u32 i = 0; i < cnt; i++) {
        s32 e = sub_DllField_00000B30(v, i);
        if (sub_DllField_00000B38(e, 2) == 0) {
            if (t->m_7c) sub_DllField_000031F8(t->m_7c, t->m_64[n], 0);
            if (t->m_1c[n]) {
                t->m_1c[n]->vf1();
                t->m_1c[n] = 0;
            }
            if (t->m_34[n]) {
                sub_DllField_000002D8(t->m_34[n]);
                t->m_34[n] = 0;
            }
            n++;
        }
    }
    if (t->m_80) sub_DllField_00001998(a0, t->m_0);
    if (data_DllField_00142288.m_4) {
        operator delete(data_DllField_00142288.m_4);
        data_DllField_00142288.m_4 = 0;
    }
    return 0;
}
