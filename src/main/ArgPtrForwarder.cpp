#include "types.h"

s32 sub_00173464(void *self, const u32 *arg);

// Passes a pointer to a constant word (0x80050001) along with its own argument (4 identical copies).
//! code.bin:0x00215354 _Z12sub_00215354Pv
//! code.bin:0x00215370 _Z12sub_00215354Pv
//! code.bin:0x002153E4 _Z12sub_00215354Pv
//! code.bin:0x00215408 _Z12sub_00215354Pv
s32 sub_00215354(void *self) {
    u32 v = 0x80050001;
    return sub_00173464(self, &v);
}
