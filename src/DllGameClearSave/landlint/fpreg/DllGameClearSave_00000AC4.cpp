//@flags: fpreg
//! DllGameClearSave:0x00000AC4 sub_DllGameClearSave_00000AC4
#include "types.h"
#include "Vec3.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010F0.h"
#include "Unk_EffectCreateDesc.h"

extern "C" void *sub_DllGameClearSave_00000208(u32 size, u32 heap);
extern "C" u32 sub_DllGameClearSave_000002B8(void *h);
extern "C" Unk_EffectCreateMtx9 *sub_DllGameClearSave_000002C0(void *h, s32 i);
extern "C" Vec3Ret sub_DllGameClearSave_000002C8(void *h, s32 j, s32 k);
extern "C" Unk_DllGameClearSave_vtable_000010F0_Poly *sub_DllGameClearSave_000002D0(void *mem, Unk_EffectCreateDescBase *d);

extern "C" void sub_DllGameClearSave_00000AC4(Unk_DllGameClearSave_vtable_000010F0 *p, Unk_EffectCreateArg *a)
{
    Unk_EffectCreateDesc d;
    d.m_00 = p->m_58;
    d.m_04 = sub_DllGameClearSave_000002B8(p->m_5c);
    d.m_08 = *sub_DllGameClearSave_000002C0(p->m_5c, 0);
    d.m_2c = sub_DllGameClearSave_000002C8(p->m_5c, 0, 0x2d);
    d.m_38 = a->m_04;
    d.m_3c = a->m_08;
    d.m_40 = a->m_10;
    d.m_44 = 0x10;
    d.m_50 = false;
    d.m_48 = false;
    d.m_51 = false;
    d.m_4c = -1;
    void *mem = sub_DllGameClearSave_00000208(0x80, a->m_04);
    p->m_74 = mem ? sub_DllGameClearSave_000002D0(mem, &d) : 0;
}
