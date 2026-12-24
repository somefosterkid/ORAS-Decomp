//! DllStartMenu:0x00000F1C sub_DllStartMenu_00000F1C
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_00002218.h"

extern "C" s32 sub_DllStartMenu_000002F8(s32, int, int);
extern "C" s32 sub_DllStartMenu_00000FC4(Unk_DllStartMenu_vtable_00002218 *self, s32 input);

// mode 0 runs the full input step; mode 2 swallows the input; otherwise buttons 0x10 / 0x20 go to the listener
extern "C" s32 sub_DllStartMenu_00000F1C(Unk_DllStartMenu_vtable_00002218 *self, s32 input)
{
    if (self->m_78 == 0) {
        return sub_DllStartMenu_00000FC4(self, input);
    }
    if (self->m_78 == 2) {
        return 0;
    }
    s32 input_c = input;
    if (self->m_a4 == 0) {
        return 1;
    }
    if (sub_DllStartMenu_000002F8(input_c, 0x10, 0) != 0) {
        self->m_a4->vf3();
        return 0;
    }
    if (sub_DllStartMenu_000002F8(input_c, 0x20, 0) != 0) {
        self->m_a4->vf4();
        return 0;
    }
    return 1;
}
