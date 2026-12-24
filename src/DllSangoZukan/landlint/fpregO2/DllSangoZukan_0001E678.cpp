//@flags: fpregO2
//! DllSangoZukan:0x0001E678 sub_DllSangoZukan_0001E678
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00020288.h"
typedef Unk_DllSangoZukan_00020288_Obj Obj;
extern "C" void sub_DllSangoZukan_00000360(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000368(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000370(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000378(void *dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000550(Unk_DllSangoZukan_00020288_Screen *s);
extern "C" void sub_DllSangoZukan_00013DBC(Obj *o);
extern "C" void sub_DllSangoZukan_0001EC20(Obj *o);
extern "C" void sub_DllSangoZukan_0001F238(Obj *o);
extern "C" void sub_DllSangoZukan_00020288(Obj *o);
extern "C" void sub_DllSangoZukan_00020B20(Obj *o);
extern "C" void sub_DllSangoZukan_00020E90(Obj *o);
extern "C" void sub_DllSangoZukan_00022004(Obj *o);
static __forceinline void Step6(Obj *o) {
        s32 a = o->m_698->vf8();
        s32 b = sub_DllSangoZukan_00000550(o->m_698);
        sub_DllSangoZukan_00000360(o->m_18->m_00, 1);
        sub_DllSangoZukan_00000368(o->m_18->m_00, 1);
        sub_DllSangoZukan_00000370(o->m_18->m_00, 0);
        sub_DllSangoZukan_00000378(o->m_18->m_00, 0);
        switch (o->m_65c) {
        case 0:
            sub_DllSangoZukan_00013DBC(o);
            o->m_65c++;
            break;
        case 1:
            if (a == 1 && b == 0) {
                o->m_684.Set(5, 1);
                o->m_674.m_04 = 0;
                o->m_674.m_00 = 4;
                o->m_67c = 0;
            }
            break;
        }
}
extern "C" void sub_DllSangoZukan_0001E678(Obj *o) {
    switch (o->m_644) {
    case 0: sub_DllSangoZukan_0001F238(o); break;
    case 1: sub_DllSangoZukan_00020B20(o); break;
    case 2: sub_DllSangoZukan_00020E90(o); break;
    case 3: sub_DllSangoZukan_0001EC20(o); break;
    case 4: sub_DllSangoZukan_00022004(o); break;
    case 5: sub_DllSangoZukan_00020288(o); break;
    case 6: Step6(o); break;
    }
}
