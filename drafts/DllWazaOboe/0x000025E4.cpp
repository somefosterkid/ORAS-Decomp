//@flags: fpreg
//! DllWazaOboe:0x000025E4 _ZN31Unk_DllWazaOboe_vtable_000079AC11CreateModelEv
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079AC.h"
#include "proto/sub_0010E060.h"
#include "proto/sub_0014E380.h"
void Unk_DllWazaOboe_vtable_000079AC::CreateModel()
{
    u32 gfx = m_10;
    Unk_main_Heap *heap = m_4;
    m_2c = new (m_4) Unk_main_vtable_005DD0C0(m_4, m_c, m_10, sub_0010E060(sub_0014E380()), false);
    m_2c->SetListener(this);
    m_20 = new (heap) Unk_main_vtable_005DDF40();
    m_24 = new (heap) Unk_main_vtable_005DE154(0, 0, 0, 1, 0);
    m_28 = new (heap) Unk_main_0037858C();
    Unk_DemoCameraDesc desc;
    desc.m_position = Vec3Init(0.0f, 0.0f, 1.0f);
    desc.m_target = Vec3Init(0.0f, 0.0f, 0.0f);
    desc.m_5c = 1;
    m_28->SetupDesc((void *)gfx, &desc);
}
