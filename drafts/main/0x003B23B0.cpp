//@flags: fpreg
//! 0x003B23B0 sub_main_003B23B0
#include "types.h"
#include "main/Unk_sub_main_003B2028.h"

extern "C" int sub_main_00153310(u32);
extern "C" u16 sub_main_00153344(u32, u32);

extern "C" void sub_main_003B23B0(Unk_sub_main_003B2028_Info *self, u32 h, u32 n, u16 *src) {
  u32 n_l = n;
  u16 * src_l = src;
  u32 h_l = h;
    if (sub_main_00153310(h_l) == 0x84) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        u16 m = sub_main_00153344(h_l, (u8)i);
        u32 j = 1;
        for (; j <= n_l; ++j) {
            if (src_l[j] == m) {
                self->AddHistory(m);
                break;
            }
        }
    }
}
