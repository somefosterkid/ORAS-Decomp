#include "DllField/FieldSmall.h"

int f_DllField_00000330(int a, int b, int c);
FieldGameSys* f_DllField_00001048();
void f_DllField_00002D68(FieldSubSys* s, u32 v);
void f_DllField_000013E0(FieldGameSys* g);

// unmatched (struct copy / reg order)
// f_DllField_0007AFC4
void f_DllField_0007AFC4(FieldPair6* dst, const FieldPair6* src)
{
    dst->m_00 = src->m_00;
    dst->m_04 = src->m_04;
}

// unmatched (struct copy / reg order)
// f_DllField_00068484
void f_DllField_00068484(const FieldObj20* obj, FieldCmdOut* out)
{
    out->m_08 = obj->m_20;
    out->m_00 = 0;
    out->m_04 = 1;
}

//! DllField:0x000582D0 f_DllField_000582D0
int f_DllField_000582D0()
{
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0005F7DC f_DllField_0005F7DC
int f_DllField_0005F7DC()
{
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// unmatched (struct copy / reg order)
// f_DllField_00078024
void f_DllField_00078024(const FieldBlock40* src, FieldBlock2C* dst)
{
    dst->m_00 = src->m_0c;
    dst->m_20 = src->m_2c;
    dst->m_24 = src->m_30;
    dst->m_28 = src->m_34;
}

// unmatched (struct copy / reg order)
// f_DllField_00078044
void f_DllField_00078044(const FieldBlock40* src, FieldBlock2C* dst)
{
    dst->m_00 = src->m_0c;
    dst->m_20 = src->m_2c;
    dst->m_24 = src->m_30;
    dst->m_28 = src->m_34;
}

//! DllField:0x00075FE0 f_DllField_00075FE0
bool f_DllField_00075FE0(const FieldFlagsObj* obj, u32 idx)
{
    if (idx < 2) {
        if (obj->m_1c0[idx] != 0) return true;
    }
    return false;
}

// zero/return reg order (r0/r1) differs after 6 tries
// f_DllField_0005F054
int f_DllField_0005F054(FieldScriptCtx* ctx, const u32* args)
{
    FieldWorkSub* w = &f_DllField_00001048()->m_0c->m_48->m_100->m_13a0;
    u8 r = 0;
    w->m_10 = r;
    return r;
}

//! DllField:0x000574D0 f_DllField_000574D0
int f_DllField_000574D0(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    f_DllField_00002D68(g->m_2c, v);
    f_DllField_000013E0(g);
    return 0;
}
