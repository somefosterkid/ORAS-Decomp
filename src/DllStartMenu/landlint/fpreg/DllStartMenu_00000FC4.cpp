//@flags: fpreg
//! DllStartMenu:0x00000FC4 sub_DllStartMenu_00000FC4
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_00002218.h"

extern "C" s32 sub_DllStartMenu_000002F8(s32, int, int);
extern "C" s32 sub_DllStartMenu_000003B8(void *, int, u32, int, int);
extern "C" s32 sub_DllStartMenu_000003C0(s32, int, int);
extern "C" s32 sub_DllStartMenu_000003C8(void *, int, s32, int);

// the input step of the menu cursor (mode 0): 0x10 picks, 0x20 cancels, 4 / 8 move the cursor up / down
extern "C" s32 sub_DllStartMenu_00000FC4(Unk_DllStartMenu_vtable_00002218 *self, s32 input)
{
    if (sub_DllStartMenu_000002F8(input, 0x10, 0) != 0) {
        if (self->m_a4 != 0) {
            self->m_a4->vf0(self->m_a8);
            u32 item = self->m_a8;
            sub_DllStartMenu_000003B8(self->m_5c, 0, item + 7, 1, 1);
            return 0;
        }
    } else if (sub_DllStartMenu_000002F8(input, 0x20, 0) != 0) {
        if (self->m_a4 != 0) {
            self->m_a4->vf1();
            return 0;
        }
    }
    if (sub_DllStartMenu_000003C0(input, 4, 0) != 0) {
        if (self->m_a8 != 0) {
            if (self->m_a4 != 0) {
                self->m_a4->vf2();
            }
            u32 cursor = --self->m_a8;
            for (s32 i = 0; i <= 3; i++) {
                sub_DllStartMenu_000003C8(self->m_5c, 0, i, 0);
            }
            sub_DllStartMenu_000003B8(self->m_5c, 0, cursor, 1, 1);
        }
        return 0;
    }
    if (sub_DllStartMenu_000003C0(input, 8, 0) == 0) {
        return 1;
    }
    if (((u32) (self->m_ac == 1 ? 3 : 2)) > self->m_a8) {
        if (self->m_a4 != 0) {
            self->m_a4->vf2();
        }
        u32 cursor = ++self->m_a8;
        for (s32 i = 0; i <= 3; i++) {
            sub_DllStartMenu_000003C8(self->m_5c, 0, i, 0);
        }
        sub_DllStartMenu_000003B8(self->m_5c, 0, cursor, 1, 1);
    }
    return 0;
}
