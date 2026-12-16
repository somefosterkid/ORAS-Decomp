#include "DllField/Unk_Field36.h"

void f_DllField_0006CF78(Unk_F57Obj174* o, u32 a, u32 b, u32 c, u32 d);

//! DllField:0x0007E2C0 f_DllField_0007E2C0
void f_DllField_0007E2C0(Unk_F57Obj174* o, u8 v)
{
    if (o->m_state == v) {
        o->m_c3 = 9;
        return;
    }
    u8 c = o->m_cc;
    o->m_c3 = v;
    if (c != 0x32) {
        o->m_cc = 0x34;
        return;
    }
    f_DllField_0006CF78(o, 0, 1, 2, 0);
}

