#include "types.h"
#include "proto/sub_main_0012BCA4.h"

void sub_0010CD18(u32 a, u32 b);
s8 sub_0011522C();
u32 sub_0010F150();
void sub_00115958();
void sub_00115970();
void sub_00115988();

//! 0x0048B124 sub_0048B124
void sub_0048B124() {
    u32 a = sub_main_0012BCA4(0x19);
    u32 b = sub_main_0012BCA4(0x1a);
    sub_0010CD18(a, b);
    if (sub_0011522C()) {
        u32 k = sub_0010F150();
        if (k == 0) {
            sub_00115958();
        } else if (k == 1) {
            sub_00115970();
        } else if (k == 2) {
            sub_00115988();
        }
    }
}
