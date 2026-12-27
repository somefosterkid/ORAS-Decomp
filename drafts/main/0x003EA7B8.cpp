//! 0x003EA7B8 sub_main_003EA7B8
#include "types.h"
#include "main/Unk_main_003EA7B8.h"

extern "C" const void *data_005F46C4[];
extern "C" u32 sub_main_0036F518(const void *path, s32 a);
extern "C" Unk_main_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void sub_main_00108D40(Unk_3FBA_Mgr *mgr, Unk_main_vtable_005D47C0 *event);
extern "C" void sub_main_0019C4E0(Unk_main_vtable_005D47C0 *event, Unk_main_003EA7B8_Param *param);
extern "C" Unk_main_003EA7B8_Obj *sub_main_0019C360(Unk_main_003EA7B8_Owner *o);
extern "C" void sub_main_0019C4E8(Unk_main_003EA7B8_Obj *obj, f32 *v);
extern "C" void sub_main_003F4BA8(s32 a, u8 b);
extern "C" Unk_main_003EA7B8_Sys *sub_main_0019BF58(Unk_main_003EA7B8_Owner *o);
extern "C" s32 sub_main_0019C4F0(s32 a);
extern "C" void sub_main_0019C4F8(Unk_main_vtable_005D47C0 *event, Unk_main_003EA7B8_Param *param);

extern "C" s32 sub_main_003EA7B8(Unk_main_vtable_005DF30C *self, Unk_main_003EA7B8_Arg *arg)
{
    Unk_main_003EA7B8_Arg * h0_0 = arg;
    switch (self->m_54) {
    case 0:
        {
            Unk_3FBA_Mgr *mgr = arg->m_18;
            u32 id = sub_main_0036F518(data_005F46C4[2], 0);
            Unk_main_003EA7B8_EventA *ev = new (sub_main_0012BC9C(mgr)) Unk_main_003EA7B8_EventA(sub_main_0012BC9C(mgr));
            ev->m_14 = id;
            sub_main_00108D40(mgr, ev);
            Unk_main_003EA7B8_Param param;
            param.Clear();
            param.m_0 = arg->m_48;
            param.m_4.b[0] = self->m_18;
            param.m_4.b[1] = self->m_4c;
            param.m_4.b[2] = self->m_4c;
            param.m_4.b[3] = 0;
            param.m_24.b[0] = 8;
            sub_main_0019C4E0(ev, &param);
            self->m_50 = 0;
            self->m_54++;
            return 0x21;
        }
    case 1:
        {
            Unk_main_003EA7B8_Owner *o = arg->m_48;
            sub_main_0019C4E8(sub_main_0019C360(o), &self->m_1c);
            sub_main_003F4BA8(sub_main_0019C360(o)->m_C, self->m_48);
            sub_main_0019BF58(o)->m_BC8 = 2;
            self->m_54++;
            break;
        }
    case 2:
        Unk_main_003EA7B8_Owner * h1 = arg->m_48;
        self->m_50++;
        if (sub_main_0019C4F0(h1->m_10C) != 0 || !((s32)self->m_50 >= 10)) {
            break;
        }
        self->m_54++;
        return 0x21;
    case 3:
        {
            Unk_3FBA_Mgr *mgr = arg->m_18;
            Unk_main_003EA7B8_EventB *ev_2 = new (sub_main_0012BC9C(mgr)) Unk_main_003EA7B8_EventB(sub_main_0012BC9C(mgr));
            sub_main_00108D40(mgr, ev_2);
            Unk_main_003EA7B8_Param param;
            param.m_0 = h0_0->m_48;
            param.m_4.b[1] = self->m_4c;
            param.m_4.b[2] = self->m_4c;
            param.m_4.b[0] = self->m_19;
            param.m_24.b[0] = 8;
            param.m_24.b[1] = 0;
            param.m_4.b[3] = 0;
            sub_main_0019C4F8(ev_2, &param);
            self->m_54++;
            return 0x21;
        }
    case 4:
        return 1;
    }
    return 0;
}
