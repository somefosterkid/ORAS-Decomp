//! DllField:0x0006E8A8 sub_DllField_0006E8A8
#include "types.h"
#include "DllField/Unk_DllField_0006E8A8_Obj.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"

extern "C" void sub_DllField_0006E8A8(Unk_DllField_0006E8A8_Obj *self, u32 kind)
{
    switch (kind) {
    case 3:
    case 8:
    case 0xd:
        {
            int k0 = 0x16;
            sub_DllField_000008A0(self->m_c0,k0,1);
        }
        {  // needed for the match
            int k2 = 0x17;
            sub_DllField_000008A0(self->m_c0,k2,1);
        }
        {  // needed for the match
            int k18a = 0x18;
            sub_DllField_00003A00(self->m_c0,k18a,1);
        }
        return;
    case 4:
    case 9:
    case 0xe:
        {
            int k4 = 0x16;
            sub_DllField_000008A0(self->m_c0,k4,1);
        }
        {  // needed for the match
            int k6 = 0x17;
            sub_DllField_00003A00(self->m_c0,k6,1);
        }
        {  // needed for the match
            int k18b = 0x18;
            sub_DllField_00003A00(self->m_c0,k18b,1);
        }
        return;
    case 5:
    case 10:
    case 0xf:
        {
            int k8 = 0x16;
            sub_DllField_00003A00(self->m_c0,k8,1);
        }
        {  // needed for the match
            int k10 = 0x17;
            sub_DllField_00003A00(self->m_c0,k10,1);
        }
        {  // needed for the match
            int k18c = 0x18;
            sub_DllField_00003A00(self->m_c0,k18c,1);
        }
        return;
    default:
        {
            int k12 = 0x16;
            sub_DllField_000008A0(self->m_c0,k12,1);
        }
        {  // needed for the match
            int k14 = 0x17;
            sub_DllField_000008A0(self->m_c0,k14,1);
        }
        {  // needed for the match
            int k16 = 0x18;
            sub_DllField_000008A0(self->m_c0,k16,1);
        }
        return;
    }
}
