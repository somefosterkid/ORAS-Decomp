//@flags: fpreg
//! 0x00488430 sub_main_00488430
#include "main/Unk_main_batch4930.h"
#include "proto/sub_main_00399920.h"
extern "C" void sub_main_00488430(Unk_SlotColors_003988C8 *self) {
    for (s32 i = 0; i < self->m_count; i++) {
        for (s32 j = 0; j < 3; j++) {
            if (sub_main_003998B4(self, i, j) == 4) {
                sub_main_00399920(self, i, j, 0);
            }
        }
    }
    for (s32 i = 0; i < self->m_count; i++) {
        sub_main_00399920(self, i, 5, 2);
        sub_main_00399880(self, i, 5, 0, 0xF);
        sub_main_0039994C(self, i, 5, 0, 0);
        sub_main_00399880(self, i, 5, 1, 0);
        sub_main_0039994C(self, i, 5, 1, 0xC);
        sub_main_0039B798(self, i, 6, 1);
        sub_main_0039B798(self, i, 3, 1);
    }
}
