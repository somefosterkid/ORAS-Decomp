//@flags: fpreg
//! DllField:0x000A8194 sub_DllField_000A8194
#include "types.h"
#include "Vec3.h"
#include "Unk_EffectCreateDesc.h"
#include "DllField/Unk_DllField_EffectHost.h"

extern "C" void *sub_DllField_000001F8(u32 size, u32 heap);
extern "C" Unk_DllField_HostedEffect *sub_DllField_00001E70(void *mem, Unk_EffectCreateDescBase *d);
extern "C" Vec3Ret sub_DllField_00073FD0(Unk_DllField_EffectHostModel *m, s32 a, s32 b);
extern Unk_EffectCreateMtx9 data_DllField_00000998;

extern "C" void sub_DllField_000A8194(Unk_DllField_EffectHost *h)
{
    Unk_DllField_EffectHostRes *res = h->m_model->m_res;
    Unk_EffectCreateDescBase d;
    d.m_2c = Vec3Init(0.0f, 0.0f, 0.0f);
    d.m_44 = 0x10;
    d.m_48 = true;
    d.m_4c = -1;
    d.m_50 = true;
    d.m_51 = true;
    {
        Vec3Ret pos = sub_DllField_00073FD0(h->m_model, 2, 0x55);
        d.m_38 = res->m_heap;
        d.m_3c = res->m_08;
        d.m_40 = res->m_0c;
        d.m_00 = h->m_34;
        d.m_04 = res->m_00;
        d.m_08 = data_DllField_00000998;
        d.m_44 = 0x10;
        d.m_2c = pos;
    }
    d.m_48 = false;
    d.m_50 = true;
    void *mem = sub_DllField_000001F8(0x80, res->m_heap);
    h->m_effect = mem ? sub_DllField_00001E70(mem, &d) : 0;
    h->m_fc = 0;
}
