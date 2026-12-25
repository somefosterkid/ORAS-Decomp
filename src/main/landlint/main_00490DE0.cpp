//! 0x00490DE0 sub_main_00490DE0
#include "types.h"
#include "main/Unk_main_struct_0048E0EC.h"
#include "main/sub_main_00450470.h"
#include "main/sub_main_0044FD40.h"

extern "C" void sub_main_00490DE0(Unk_main_struct_0048E0EC *self) {
    u32 p = self->m_64;
    if (p != 0) {
        s32 n = 0xA;
        if (self->m_f9 != 0) {
            if (self->m_f8 != 0) sub_main_00450470(p, n);
            else sub_main_0044FD40(p, n, -1);
        }
    }
}
