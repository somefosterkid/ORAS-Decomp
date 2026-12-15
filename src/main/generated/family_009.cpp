// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
extern const u8 data_00581CA0[8]; // guess: 8-byte lookup table at 0x00581CA0
extern void sub_0014EA9C(u32, u32, u32);

//! 0x003E9C78 sub_003E9C78
u8 sub_003E9C78(u32 index) {
    if (index < 8u) {
        return data_00581CA0[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 1;
}

