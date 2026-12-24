//@flags: fpreg
//! DllBattleVideoSave:0x0000045C sub_DllBattleVideoSave_0000045C
#include "types.h"
#include "Vec3.h"
#include "Unk_EffectCreateDesc.h"
#include "DllBattleVideoSave/Unk_DllBattleVideoSave_EffectOwner.h"

extern "C" u32 sub_DllBattleVideoSave_00000198(u32 h);
extern "C" Unk_EffectCreateMtx9 *sub_DllBattleVideoSave_000001A0(u32 h, s32 i);
extern "C" Vec3Ret sub_DllBattleVideoSave_000001A8(u32 h, s32 j, s32 k);
extern "C" void *sub_DllBattleVideoSave_000001B0(u32 size, u32 heap);
extern "C" Unk_DllBattleVideoSave_Effect *sub_DllBattleVideoSave_000001B8(void *mem, Unk_EffectCreateDescBase *d);

extern "C" void sub_DllBattleVideoSave_0000045C(Unk_DllBattleVideoSave_EffectOwner *p, Unk_EffectCreateArg *a)
{
    Unk_EffectCreateDesc d;
    d.m_00 = p->m_58;
    d.m_04 = sub_DllBattleVideoSave_00000198(p->m_5c);
    d.m_08 = *sub_DllBattleVideoSave_000001A0(p->m_5c, 0);
    d.m_2c = sub_DllBattleVideoSave_000001A8(p->m_5c, 0, 0x2b);
    d.m_38 = a->m_04;
    d.m_3c = a->m_08;
    d.m_40 = a->m_10;
    d.m_44 = 0x10;
    d.m_50 = false;
    d.m_48 = false;
    d.m_51 = false;
    d.m_4c = -1;
    void *mem = sub_DllBattleVideoSave_000001B0(0x80, a->m_04);
    p->m_a0 = mem ? sub_DllBattleVideoSave_000001B8(mem, &d) : 0;
}
