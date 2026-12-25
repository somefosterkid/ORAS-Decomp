//! DllField:0x0006E8A8 sub_DllField_0006E8A8
#include "types.h"
#include "DllField/Unk_DllField_0006E8A8_Obj.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"

extern "C" void sub_DllField_0006E8A8(Unk_DllField_0006E8A8_Obj *self, u32 kind)
{
    void *target = self->m_c0;
    switch (kind) {
    case 3:
    case 8:
    case 0xd:
        {
            int k0 = 0x16;
            int k1 = 1;
            sub_DllField_000008A0(target,k0,k1);
        }
        {
            int k2 = 0x17;
            int k3 = 1;
            sub_DllField_000008A0(self->m_c0,k2,k3);
        }
        {
            int k18a = 0x18;
            int k19a = 1;
            sub_DllField_00003A00(self->m_c0,k18a,k19a);
        }
        return;
    case 4:
    case 9:
    case 0xe:
        {
            int k4 = 0x16;
            int k5 = 1;
            sub_DllField_000008A0(target,k4,k5);
        }
        {
            int k6 = 0x17;
            int k7 = 1;
            sub_DllField_00003A00(self->m_c0,k6,k7);
        }
        {
            int k18b = 0x18;
            int k19b = 1;
            sub_DllField_00003A00(self->m_c0,k18b,k19b);
        }
        return;
    case 5:
    case 10:
    case 0xf:
        {
            int k8 = 0x16;
            int k9 = 1;
            sub_DllField_00003A00(target,k8,k9);
        }
        {
            int k10 = 0x17;
            int k11 = 1;
            sub_DllField_00003A00(self->m_c0,k10,k11);
        }
        {
            int k18c = 0x18;
            int k19c = 1;
            sub_DllField_00003A00(self->m_c0,k18c,k19c);
        }
        return;
    default:
        {
            int k12 = 0x16;
            int k13 = 1;
            sub_DllField_000008A0(target,k12,k13);
        }
        {
            int k14 = 0x17;
            int k15 = 1;
            sub_DllField_000008A0(self->m_c0,k14,k15);
        }
        {
            int k16 = 0x18;
            int k17 = 1;
            sub_DllField_000008A0(self->m_c0,k16,k17);
        }
        return;
    }
}
