#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_0008ADEC.h"
#include "gdata/DllField.h"

extern "C" s32 sub_DllField_0008B6DC(Unk_F36Pair34 *a0);
extern "C" void sub_DllField_0008ADEC(Unk_F36Pair34 *a0, Unk_DllField_0008ADEC *out);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *a, Unk_F36Pair p);
extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *a, Unk_F36Pair p);
extern "C" s32 sub_DllField_00000DC0(Unk_DllField_0008ACC0_Obj *a0, Unk_F36Pair34 *a1);
extern "C" void sub_DllField_0008F630(Unk_F36Pair34 *a, Unk_F36Pair34 *b);
extern "C" u32 sub_DllField_00021580(u32, Unk_DllField_0008ACC0_Obj *, Unk_F36Pair34 *, u32, u32, s32);
extern "C" u32 sub_DllField_000217D8(u32, Unk_DllField_0008ACC0_Obj *, Unk_F36Pair34 *, u32, u32, s32);
extern "C" void sub_DllField_00000330(u32, u32, u32);

//! DllField:0x0008ACC0 sub_DllField_0008ACC0
extern "C" u32 sub_DllField_0008ACC0(u32 p1, Unk_DllField_0008ACC0_Obj *p2, Unk_F36Pair34 *p3, s32 p4)
{
    if (sub_DllField_0008B6DC(p3) == 1) {
        Unk_DllField_0008ADEC c;
        Unk_DllField_0008ADEC d;
        Unk_F36Pair34 a;
        Unk_F36Pair34 b;
        sub_DllField_0008ADEC(p3, &c);
        Unk_DllField_0008ACC0_Elem *e = p2->m_8b4->m_18;
        Unk_F36Pair pr;
        pr.m_a = e->m_7c;
        pr.m_b = e;
        sub_DllField_0008F6EC(&a, pr);
        Unk_F36Pair pr2;
        pr2.m_a = e->m_7c;
        pr2.m_b = e;
        sub_DllField_00090314(&b, pr2);
        sub_DllField_00000DC0(p2, &a);
        sub_DllField_0008F630(&a, &b);
        sub_DllField_0008ADEC(&b, &d);
        if (c.m_04 != d.m_04) {
            return 0;
        }
    }
    const u32 *t0 = data_000F409C;
    const u32 *t1 = t0 - 8;
    switch (p4) {
    case 0: case 1: case 2: case 3:
        return sub_DllField_00021580(p1, p2, p3, t1[p4], t0[p4], p4);
    case 4: case 5: case 6: case 7:
        return sub_DllField_000217D8(p1, p2, p3, t1[p4], t0[p4], p4);
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
