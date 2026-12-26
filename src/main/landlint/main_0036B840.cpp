//! 0x0036B840 sub_main_0036B840
#include "types.h"
#include "main/Unk_ResultCode_0054010C.h"
#include "main/sub_main_0054010C.h"

extern "C" s32 sub_main_0036B840(const Unk_ResultCode_0054010C *code) {
    if (!code->IsFailure()) {
        return 0;
    }
    if (sub_main_0054010C(code->Value())) {
        return 1;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xB4, 0xC7>::Includes(*code)) {
        return 2;
    }
    if (Unk_ResultRange_0054010C<0x11, 0x168, 0x185>::Includes(*code)) {
        return 3;
    }
    if (Unk_ResultRange_0054010C<0x11, 0x186, 0x18F>::Includes(*code)) {
        return 4;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xE6, 0x153>::Includes(*code)) {
        return 5;
    }
    if (Unk_ResultRange_0054010C<0x11, 0xC8, 0xDB>::Includes(*code)) {
        return 6;
    }
    if (Unk_ResultRange_0054010C<0x11, 0x258, 0x275>::Includes(*code)) {
        return 7;
    }
    if (Unk_ResultRange_0054010C<0x11, 0x276, 0x293>::Includes(*code)) {
        return 8;
    }
    return 9;
}
