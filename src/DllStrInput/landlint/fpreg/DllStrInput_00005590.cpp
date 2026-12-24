//@flags: fpreg
//! DllStrInput:0x00005590 sub_DllStrInput_00005590
#include "types.h"
#include "Vec3.h"
#include "Unk_EffectCreateDesc.h"
#include "DllStrInput/Unk_DllStrInput_EffectOwner.h"


extern "C" void *sub_DllStrInput_000001A8(u32 size, u32 heap);
extern "C" Unk_EffectCreateMtx9 *sub_DllStrInput_000004B8(u32 h, s32 i);
extern "C" u32 sub_DllStrInput_000004C0(u32 h);
extern "C" Vec3Ret sub_DllStrInput_000004C8(u32 h, s32 j, s32 k);
extern "C" Unk_DllStrInput_Effect *sub_DllStrInput_000004D0(void *mem, Unk_EffectCreateDescBase *d);
extern "C" void sub_DllStrInput_000004D8(Unk_DllStrInput_Effect *e);

extern "C" void sub_DllStrInput_00005590(Unk_DllStrInput_EffectOwner *p, Unk_EffectCreateArg *a)
{
    Unk_EffectCreateDescBase d;
    d.m_2c.x = 0.0f;
    d.m_2c.y = 0.0f;
    d.m_2c.z = 0.0f;
    d.m_4c = -1;
    d.m_50 = true;
    d.m_44 = 0x10;
    d.m_48 = true;
    d.m_51 = true;
    Unk_EffectCreateMtx9 *m = sub_DllStrInput_000004B8(p->m_04, 0);
    d.m_00 = p->m_00;
    d.m_04 = sub_DllStrInput_000004C0(p->m_04);
    d.m_08 = *m;
    d.m_2c = sub_DllStrInput_000004C8(p->m_04, 0, 0x332);
    d.m_38 = a->m_04;
    d.m_3c = a->m_08;
    d.m_40 = a->m_10;
    d.m_44 = 0x10;
    d.m_50 = false;
    d.m_4c = -2;
    d.m_48 = false;
    d.m_51 = false;
    void *mem = sub_DllStrInput_000001A8(0x80, a->m_04);
    p->m_18 = mem ? sub_DllStrInput_000004D0(mem, &d) : 0;
    sub_DllStrInput_000004D8(p->m_18);
}
