//@flags: fpreg
#include "types.h"
#include "proto/sub_DllField_000019E0.h"
#include "proto/sub_DllField_00000550.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/Unk_DllField_this_00033430.h"

extern "C" void sub_DllField_00088138(Unk_DllField_CellOwner_00033430* a0, u32 a1, u32 a2);
extern "C" s32 sub_DllField_000019E8(u32 a0);
extern "C" s32 sub_DllField_00001C28(Unk_DllField_CamCtl_00033430* ctl);
extern "C" void sub_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
extern "C" void sub_DllField_00001568(Unk_DllField_CamCtl_00033430* ctl, u32 a1);

//! DllField:0x00032A2C Unk_DllField_this_00033430::f_DllField_00032A2C
bool Unk_DllField_this_00033430::f_DllField_00032A2C(u32 a1)
{
    switch (m_18) {
    case 0:
        sub_DllField_00088138(m_1C, 0, 1);
        m_18++;
        break;
    case 1:
        if (m_1C->m_24 == 0)
            m_18 = 2;
        break;
    case 2:
        f_DllField_00032708();
        f_DllField_00032824(a1);
        sub_DllField_00000328(0xA00A2, 0, -1, 0);
        m_18++;
        break;
    case 3: {
        Unk_DllField_CellOwner_00033430* sub = m_1C;
        Unk_DllField_CamOwner_00033430* o = m_20;
        Unk_DllField_CamCtl_00033430* p = &o->m_1a4;
        if (sub_DllField_000019E8(sub->m_c) != 0 && sub_DllField_00001C28(p) != 0) {
            sub_DllField_00000568(0, 0, 0x1E, 1);
            m_18++;
        }
        break;
    }
    case 4: {
        Unk_DllField_CamOwner_00033430* o = m_20;
        Unk_DllField_CamCtl_00033430* p = &o->m_1a4;
        if (sub_DllField_00000550((u8*)o) != 0) {
            sub_DllField_00000328(0xA001D, 0, -1, 0);
            sub_DllField_00001568(p, 0);
            m_18++;
        }
        break;
    }
    case 5:
        return true;
    }
    return false;
}


static void SetFirstFlag(Unk_DllField_this_00033430* self);
//! DllField:0x00032708 Unk_DllField_this_00033430::f_DllField_00032708
void Unk_DllField_this_00033430::f_DllField_00032708()
{
    m_34[0].m_0 = 1;
    m_34[0].m_2 = 1;
    SetFirstFlag(this);
    u32 i = 1;
    do {
        m_34[i].m_0 = 1;
        m_34[i].m_3 = 1;
        switch (m_34[i - 1].m_2) {
        case 0: m_34[i].m_2 = 4; break;
        case 4: m_34[i].m_2 = 2; break;
        case 2: m_34[i].m_2 = 6; break;
        case 6: m_34[i].m_2 = 1; break;
        case 1: m_34[i].m_2 = 7; break;
        case 7: m_34[i].m_2 = 3; break;
        case 3: m_34[i].m_2 = 5; break;
        case 5: m_34[i].m_2 = 0; break;
        }
        i = (i + 1) & 0xFF;
    } while (i < 0x1E);
    sub_DllField_000019E0(m_1C->m_c, m_34, 0x1E);
}
static void SetFirstFlag(Unk_DllField_this_00033430* self) { self->m_34[0].m_3 = 1; }

