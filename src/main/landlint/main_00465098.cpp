//! 0x00465098 sub_main_00465098
#include "types.h"
#include "Unk_KeyForward_00580400.h"
#include "Unk_FlagBlock.h"
#include "main/Unk_sub_main_00409D7C.h"
// moves entry number index of the 0x22-byte entries to the front
extern "C" void sub_main_00465098(u8 *self, u32 index) {
    u8 moved[0x22];
    if (index == 0 || index > 4) {
        sub_00126174(0, 0, 0);
    }
    if (index - 1 <= 3 && index != 1) {
        sub_main_00300CDC(moved, self + (index * 0x22) + 0x84, 0x22);
        for (u32 i = index; i != 0; i--) {
            sub_main_00300CDC(self + (i * 0x22) + 0x84, self + (i * 0x22) + 0x62, 0x22);
        }
        sub_00145334(self + 0x84, moved, 0x22);
    }
}
