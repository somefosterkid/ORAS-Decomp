//@flags: O2
//! 0x004EA808 sub_main_004EA808
#include "types.h"
#include "Unk_Rec8_0011871C.h"
#include "main/Unk_004EA808.h"
#include "main/sub_main_0011871C.h"

extern "C" s32 sub_main_004EA808(Unk_004EA808 *self) {
    Unk_Rec8_0011871C rec;

    sub_main_0011871C(&rec);
    if (self->m_38 == (((u64)(u32)rec.m_4 << 32) | (u32)rec.m_0)) {
        return 1;
    }
    return 0;
}
