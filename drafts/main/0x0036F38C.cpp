//! 0x0036F38C sub_main_0036F38C
#include "types.h"
#include "main/Unk_ResultCode_0054010C.h"
#include "main/sub_main_0054010C.h"

extern "C" s32 sub_main_0036F38C(Unk_ResultCode_0054010C code) {
    if (!code.IsFailure()) {
        return 0;
    }
    if (sub_main_0054010C(code.Value())) {
        if (Unk_ResultRange_0054010C<0x11, 0x82, 0xB3>::Includes(code)) {
            return 0xA;
        }
        return 1;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xB4, 0xC7>::Includes(code)) {
        return 2;
    }
    if (Unk_ResultRange_0054010C<0x11, 0x186, 0x18F>::Includes(code)) {
        return 4;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xDC, 0xE5>::Includes(code)) {
        return 0xC;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xE6, 0x153>::Includes(code)) {
        if (Unk_ResultRange_0054010C<0x11, 0x104, 0x117>::Includes(code)) {
            return 9;
        }
        if (Unk_ResultRange_0054010C<0x11, 0x118, 0x14E>::Includes(code)) {
            return 0xB;
        }
        return 0xD;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xC8, 0xDB>::Includes(code)) {
        return 6;
    }
    return 5;
}
