//@flags: fpreg
//! DllHologramMail:0x00002EA8 sub_DllHologramMail_00002EA8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_flow_00001E2C_A0.h"
#include "DllHologramMail/Unk_DllHologramMail_00002EA8.h"

extern "C" Unk_HmRoot_00002EA8 *sub_DllHologramMail_00000198(void);
extern "C" void *sub_DllHologramMail_000001A8(u32 size, void *heap);
extern "C" void *sub_DllHologramMail_00000400(void *p);
extern "C" void sub_DllHologramMail_00000408(void *p, Unk_HmArg_00002EA8 *arg, const Unk_HmDesc3C_00002EA8 *desc);
extern "C" void sub_DllHologramMail_00000410(void *p, void *ctor, u32 size, u32 count);
extern "C" void *sub_DllHologramMail_00000418(void *p, void *a, const Unk_HmDesc40_00002EA8 *desc, s32 b);
extern "C" void sub_DllHologramMail_00000420(void *p, Unk_HmArg_00002EA8 *arg, s32 a, const Unk_HmCfg34_00002EA8 *cfg, s32 b, s32 c);
extern "C" void sub_DllHologramMail_00000428(void *p, Unk_HmArg_00002EA8 *arg);
extern "C" void sub_DllHologramMail_00000430(void *p);
extern "C" void sub_DllHologramMail_00000438(void *p, s32 index, const Unk_HmVec_00002EA8 *v);

extern "C" u8 data_DllHologramMail_0000C284[];
extern "C" const Unk_HmData_0000E000_00002EA8 data_DllHologramMail_0000E000;
extern "C" const Unk_HmVec_00002EA8 data_DllHologramMail_00000024;
extern "C" const Unk_HmVec_00002EA8 data_DllHologramMail_00000030;
extern "C" const f32 data_DllHologramMail_0000E344[];
extern s32 data_005A570C;

static __forceinline void InitDesc3C(Unk_HmDesc3C_00002EA8 &d)
{
    d.m_0 = 0x300;
    d.m_4 = 8;
    d.m_8 = 0x180;
    d.m_c = 0x100;
    d.m_10 = 0x40;
    d.m_14 = 0x40;
    d.m_18 = 0x40;
    d.m_1c = 0x40;
    d.m_20 = 0x180;
    d.m_24 = 0x100;
    d.m_28 = 0x100;
    d.m_2c.Set(0x80, 0x100);
    d.m_34 = 0x100;
    d.m_38 = true;
}

static __forceinline void InitDesc40(Unk_HmDesc40_00002EA8 &d)
{
    d.m_0 = 0x100;
    d.m_4 = 8;
    d.m_8 = 8;
    d.m_c = 8;
    d.m_10.Set(4, 0x100);
    d.m_18 = 8;
    d.m_1c = 8;
    d.m_20 = 8;
    d.m_24.Set(8, 0);
    d.m_2c.Set(0, 1);
    d.m_34 = 0;
    d.m_38 = 2;
    d.m_3c = 0;
}

extern "C" void sub_DllHologramMail_00002EA8(Unk_DllHologramMail_flow_00001E2C_A0 *self, Unk_HmArg_00002EA8 *arg)
{
    Unk_HmCfg34_00002EA8 cfg;
    void *obj = sub_DllHologramMail_000001A8(sizeof(Unk_HmObj4C_00002EA8), arg->m_4);
    if (obj) {
        obj = sub_DllHologramMail_00000400(obj);
    }
    self->m_84 = obj;
    {
        Unk_HmDesc3C_00002EA8 desc;
        InitDesc3C(desc);
        sub_DllHologramMail_00000408(self->m_84, arg, &desc);
    }
    {
        Unk_HmDesc40_00002EA8 desc;
        Unk_HmElem64_00002EA8 elems[2];
        InitDesc40(desc);
        sub_DllHologramMail_00000410(elems, data_DllHologramMail_0000C284, sizeof(Unk_HmElem64_00002EA8), 2);
        elems[0].m_0 = 0x400;
        elems[0].m_4 = 0x400;
        elems[0].m_c = 0x400;
        elems[0].m_10 = 0x40;
        elems[0].m_14 = 0x40;
        elems[0].m_18 = 0x40;
        elems[0].m_1c = 0x40;
        elems[0].m_20 = 0x40;
        elems[0].m_24 = 0x40;
        elems[0].m_3c = 0x400;
        elems[0].m_60 = 0x40;
        desc.m_4 = 0x10;
        desc.m_34 = elems;
        desc.m_38 = 9;
        void *made = sub_DllHologramMail_000001A8(0x54, arg->m_4);
        if (made) {
            made = sub_DllHologramMail_00000418(made, arg->m_10, &desc, 0);
        }
        static_cast<Unk_HmObj4C_00002EA8 *>(self->m_84)->m_38 = made;
    }
    {
        Unk_HmArg_00002EA8 * arg_in_2 = arg;
        cfg = data_DllHologramMail_0000E000.m_368;
        Unk_HmArg_00002EA8 * arg_in = arg_in_2;
        cfg.m_0 = data_DllHologramMail_00000024;
        cfg.m_c = data_DllHologramMail_00000030;
        cfg.m_30 = data_005A570C != 0;
        sub_DllHologramMail_00000420(self->m_84, arg_in, 1, &cfg, 0, 1);
    }
    sub_DllHologramMail_00000428(self->m_84, arg);
    sub_DllHologramMail_00000430(self->m_84);
    Unk_HmMgr_00002EA8 *mgr = sub_DllHologramMail_00000198()->m_2c;
    for (s32 i = 0; i < 9; i++) {
        Unk_HmVec_00002EA8 v;
        v.x = 0.0f;
        v.y = data_DllHologramMail_0000E344[i];
        v.z = 0.0f;
        sub_DllHologramMail_00000438(mgr->m_10, i, &v);
    }
}
