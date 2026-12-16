#include "Unk_Result.h"

Unk_Result sub_002DE738(u32 a0, u32 a1, u32 a2);
#include "proto/sub_00146078.h"

// calls sub_002DE738 with its own arguments and sub_00146078 when that failed
//! 0x002DDC2C sub_002DDC2C
void sub_002DDC2C(u32 a0, u32 a1, u32 a2) {
    if (sub_002DE738(a0, a1, a2).IsFailure()) {
        sub_00146078();
    }
}
