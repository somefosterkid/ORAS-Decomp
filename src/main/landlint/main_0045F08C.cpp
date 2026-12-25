//! 0x0045F08C sub_main_0045F08C
#include "types.h"
#include "Unk_main_vtable_005E097C.h"

/* Warning: missing "bx $lr" in last block of sub_main_0045F08C (initial). */

extern "C" s32 sub_main_0045F094(void *);
extern "C" s32 sub_main_0045F08C(Unk_main_vtable_005E097C *object) {
    return sub_main_0045F094(object->m_8);
}
