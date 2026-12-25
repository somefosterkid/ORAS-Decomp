//! 0x004194E0 sub_main_004194E0
#include "types.h"
#include "main/Unk_main_struct_004194E0.h"
#include "main/Unk_main_struct_004194E0_0.h"

extern "C" void sub_main_004194E0(Unk_main_struct_004194E0 *arg0) {

    if (arg0 == 0) {
        return;
    }
    if (arg0->m_0 != 0) {
        arg0->m_0->vf1();
        arg0->m_0 = 0;
    }
    operator delete(arg0);
}
