//@flags: fpreg
//! 0x003B23B0 sub_main_003B23B0
#include "types.h"
#include "main/Unk_sub_main_003B2028.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_00153344.h"

extern "C" void sub_main_003B23B0(Unk_sub_main_003B2028_Info *self, Unk_main_vtable_005DE8D4 *h, u32 n, u16 *src) {
  u32 count = n;  // needed for the match
  u16 * src2 = src;  // needed for the match
  Unk_main_vtable_005DE8D4 *mon = h;  // needed for the match
    if (sub_main_00153310(mon) == 0x84) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        u16 m = sub_main_00153344(mon, (u8)i);
        u32 j = 1;
        for (; j <= count; ++j) {
            if (src2[j] == m) {
                self->AddHistory(m);
                break;
            }
        }
    }
}
