//@flags: fpic
//! 0x003564A8 sub_main_003564A8
#include "types.h"
#include "proto/_ZN2nw3lyt4Pane12SetTranslateEPK4Vec3.h"
#include "main/Unk_main_struct_003564A8.h"

#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_003564A8(Unk_main_struct_003564A8 *arg0, u8 *arg1) {
    void *temp_r2;

    temp_r2 = arg0->m_4;
    if (temp_r2 == 0) {
        return;
    }
    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(sub_main_004C9138(temp_r2, arg0->m_78), arg1);
}
