//! 0x003564A8 sub_main_003564A8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_003564A8.h"
#include "proto/sub_004C9138.h"

extern "C" void sub_00322628(void *pane, const Vec3 *pos);

extern "C" void sub_main_003564A8(Unk_main_struct_003564A8 *arg0, const Vec3 *arg1) {
    if (arg0->m_4 == 0) {
        return;
    }
    sub_00322628(sub_004C9138(arg0->m_4, arg0->m_78), arg1);
}
