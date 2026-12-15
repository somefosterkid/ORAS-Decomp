#include "DllField/FieldSlotPairs.h"

extern void sub_00111B30(void* h);
extern void sub_00371F80(void* h);
extern void f_DllField_00074630(FieldSlotPairs* s, u32 i, u32 a, u32 c);

extern void sub_0012B740(FieldTmpBuf16* b, u32 n, u32 heap);
extern void sub_0012B7B4(FieldTmpBuf16* b);
extern void sub_00139A34(void* p, u32 id, FieldTmpBuf16* b);
extern void* sub_004C8CE0(void* h, u32 a);
extern void sub_004195F4(void* o, FieldTmpBuf16* b, s32 n);

// r5..r8 allocation differs after 4 tries
// DllField:0x00074158 _ZN14FieldSlotPairs10f_00074158Ejjj
void FieldSlotPairs::f_00074158(u32 i, u32 a, u32 b)
{
    FieldTmpBuf16 buf;
    sub_0012B740(&buf, 0x80, m_04->m_04);
    FieldTmpBuf16* p = &buf;
    sub_00139A34(m_c4, b, p);
    sub_004195F4(sub_004C8CE0(m_98[i].m_00, a), p, -1);
    sub_0012B7B4(&buf);
}

//! DllField:0x0006EA5C _ZN14FieldSlotPairs10f_0006EA5CEjjjj
void FieldSlotPairs::f_0006EA5C(u32 i, u32 a, u32 flag, u32 c)
{
    if (flag) sub_00111B30(m_98[i].m_00);
    f_DllField_00074630(this, i, a, c);
    for (int k = 0; k < 4; k++) sub_00371F80(m_98[k].m_00);
}
