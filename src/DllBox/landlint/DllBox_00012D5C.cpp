//! DllBox:0x00012D5C sub_DllBox_00012D5C
#include "types.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_00000348.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllBox_00012D5C(Unk_DllBox_struct_0000CE78 *arg0) {
    { int k3 = 1; int k4 = 0; int k5 = 0; sub_DllBox_00000348(arg0->m_4, k3, k4, k5);
     }{ int k0 = 1; int k1 = 1; int k2 = 0; sub_DllBox_00000348(arg0->m_4, k0, k1, k2);
     }sub_DllBox_000001B8(arg0->m_4, 1, 0x31F, 0);
    sub_DllBox_000001B8(arg0->m_4, 1, 0x320, 0);
}
