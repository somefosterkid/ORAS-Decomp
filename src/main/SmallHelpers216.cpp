#include "types.h"

//! code.bin:0x00218890 sub_00218890
bool sub_00218890(void *self, const u32 *p) {
    return (*p >> 22) >= 100;
}

