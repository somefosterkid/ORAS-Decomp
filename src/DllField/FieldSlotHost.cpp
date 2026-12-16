#include "DllField/FieldSlotHost.h"

void f_DllField_00000330(u32 a, u32 b, u32 c);   // asserts (the game's Unk_PanicIfFailed-style helper)

//! DllField:0x00091C08 f_DllField_00091C08
void f_DllField_00091C08(FieldSlotHost* host, u32 idx, f32 value)
{
    FieldSlotHost* host_c = host;
    u32 tmp = idx;
    if (tmp < 16) {
        if (host_c->m_70[tmp]) {
            host_c->m_2c->vf66(host_c->m_c, host_c->m_30[tmp], 0, tmp, -1, 0);
            Unk_DllField_vtable_001074DC* p = host_c->m_2c;
            Unk_DllField_vtable_001074DC* p2 = p;
            p->vf58(tmp);
            p2->vf51(tmp);
            host_c->m_2c->vf53(tmp, -value);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x00091CE4 f_DllField_00091CE4
void f_DllField_00091CE4(FieldSlotHost* host, u32 idx)
{
    FieldSlotHost*host_c = host;
    u32 tmp = idx;
    if (tmp < 16) {
        if (host_c->m_70[tmp]) {
            host_c->m_2c->vf66(host_c->m_c, host_c->m_30[tmp], 0, tmp, -1, 0);
            Unk_DllField_vtable_001074DC* p = host_c->m_2c;
            Unk_DllField_vtable_001074DC* p2 = p;
            p->vf58(tmp);
            p2->vf51(tmp);
            host_c->m_2c->vf53(tmp, 0.0f);
        }
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}
