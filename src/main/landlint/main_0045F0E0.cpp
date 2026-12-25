//! 0x0045F0E0 sub_main_0045F0E0
#include "types.h"
#include "Unk_main_vtable_005E097C.h"

/* Warning: missing "bx $lr" in last block of sub_main_0045F0E0 (initial). */

extern "C" s32 sub_main_0045F0E8(void *);
extern "C" s32 sub_main_0045F0E0(Unk_main_vtable_005E097C *arg0) {
    return sub_main_0045F0E8(arg0->m_8);
}
