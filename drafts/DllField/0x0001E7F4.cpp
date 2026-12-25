//@flags: fpreg
//! DllField:0x0001E7F4 sub_DllField_0001E7F4
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldPlaceTbl.h"
#include "DllField/Unk_DllField_flow_0001E52C_A2.h"
#include "Unk_main_vtable_005E1930.h"

extern "C" int sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" FieldPlaceRec *sub_DllField_00000F80(Unk_main_vtable_005E1930 *, int);
extern "C" u32 sub_DllField_00001110(Unk_DllField_flow_0001E52C_A2 *);
extern "C" void sub_DllField_000271F8(u32 a, u32 b, u32 c, u16 d, const FieldWord3 *e, const FieldWord3 *f, const Vec3 *g);
extern "C" void sub_DllField_0001E7F4(u32 param_1, Unk_DllField_flow_0001E52C_A2 *param_2, Unk_main_vtable_005E1930 *param_3, u32 first, u32 count)
{
    void **pp = (void **)param_2->m_ac;
    u32 *base = (u32 *)*pp;
    FieldPlaceRec *tbl = sub_DllField_00000F80(param_3, 3);
    if (tbl != 0) {
        u32 v = base[0x170 / 4];
        tbl = sub_DllField_00000F80(param_3, 3);
        if (v == 0) {
            sub_DllField_00000420(0, 0, 0);
        }
        u32 n = tbl->m_0;
        u32 end = first + count;
        if (n >= first) {
            if (n < end) {
                end = n;
            }
            for (u32 i = first; i < end; i++) {
                const FieldPlaceRec &r = tbl[i];
                FieldWord3 b, a;
                Vec3 d;
                a = r.m_8;
                Vec3 t = r.m_14;
                d.Set(t.x * 0.017453292f, t.y * 0.017453292f, t.z * 0.017453292f);
                b = r.m_20;
                u32 h = sub_DllField_00001110(param_2);
                sub_DllField_000271F8(v, h, r.m_4, (u16)tbl[i + 1].m_0, &a, &b, &d);
            }
        }
    }
}
