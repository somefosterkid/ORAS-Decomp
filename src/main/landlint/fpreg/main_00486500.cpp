//@flags: fpreg
//! 0x00486500 sub_main_00486500
#include "main/Unk_main_batch4930.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" void sub_main_00486500(Unk_main_Rect00486500 *self, s32 left, s32 top, s32 right, s32 bottom) {
    if ((left < right) && (top < bottom)) {
    } else {
        sub_00126174(0, 0, 0);
    }
    self->m_left = left;
    self->m_top = top;
    self->m_right = right;
    self->m_bottom = bottom;
}
