//! DllField:0x00072460 sub_DllField_00072460
#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"
#include "proto/sub_DllField_0007412C.h"


//! DllField:0x00072460 sub_DllField_00072460
extern "C" void sub_DllField_00072460(Unk_DllField_vtable_0010A998 *arg0) {
    Unk_DllField_vtable_0010A998 *arg0_c81 = arg0;
    sub_DllField_0007412C(arg0_c81, 0, 0xBF, 0);
    Unk_DllField_vtable_0010A998 *arg0_t86 = arg0_c81;
    { int k0 = 8; int k1 = 0; sub_DllField_000008A0(arg0_t86->m_c0, k0, k1);
     }if (sub_DllField_00001300(arg0_c81->m_98[0].m_0, 0x3B)->m_b7 & 1) {
        int k76 = 4;
        sub_DllField_00003A00(arg0_c81->m_c0, k76, 0);
    }
    if (sub_DllField_00001300(arg0_c81->m_98[0].m_0, 0x19)->m_b7 & 1) {
        int k97 = 5;
        sub_DllField_00003A00(arg0_c81->m_c0, k97, 0);
    }
    { int k2 = 6; int k3 = 0; sub_DllField_00003A00(arg0->m_c0, k2, k3);
     }arg0->m_1cc = 0;
}
