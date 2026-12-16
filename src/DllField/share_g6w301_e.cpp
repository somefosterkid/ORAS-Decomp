//@flags: fpreg
#include "types.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/Unk_f_DllField_00032A2C.h"

extern "C" void sub_DllField_00088138(Unk_32A2C_Sub* a0, u32 a1, u32 a2);
extern "C" s32 sub_DllField_000019E8(u32 a0);
extern "C" s32 sub_DllField_00001C28(u8* a0);
extern "C" void sub_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
extern "C" s32 sub_DllField_00000550(u8* a0);
extern "C" void sub_DllField_00001568(u8* a0, u32 a1);

//! DllField:0x00032A2C Unk_32A2C_Arg0::f_DllField_00032A2C
bool Unk_32A2C_Arg0::f_DllField_00032A2C(u32 a1)
{
    switch (m_18) {
    case 0:
        sub_DllField_00088138(m_1c, 0, 1);
        m_18++;
        break;
    case 1:
        if (m_1c->m_24 == 0)
            m_18 = 2;
        break;
    case 2:
        f_DllField_00032708();
        f_DllField_00032824(a1);
        sub_DllField_00000328(0xA00A2, 0, -1, 0);
        m_18++;
        break;
    case 3: {
        Unk_32A2C_Sub* sub = m_1c;
        Unk_32A2C_Obj* o = m_20;
        u8* p = o->m_1a4;
        if (sub_DllField_000019E8(sub->m_c) != 0 && sub_DllField_00001C28(p) != 0) {
            sub_DllField_00000568(0, 0, 0x1E, 1);
            m_18++;
        }
        break;
    }
    case 4: {
        Unk_32A2C_Obj* o = m_20;
        u8* p = o->m_1a4;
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
