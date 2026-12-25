//@flags: O2
//! 0x004EACE8 sub_main_004EACE8
#include "types.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"

static __forceinline s32 Step1(u32 v) {
    if (v == 0) return 0; return 1; }
extern "C" s32 sub_main_004EACE8(Unk_sub_main_004EAE58_Arg0 *value, s32 value2) {
    u32 value3;
    u32 value4;
    int kHeld0 = 0;
    value4 = kHeld0;
    if (value2 == kHeld0) {
        value4 = value->m_4 & 1;
    } else if (value2 != 1) {
        if (value2 == 2) {
            value3 = value->m_4 << 0x1D;
            value4 = value3 >> 0x1F;
        } else if (value2 == 3) {
            value3 = value->m_4 << 0x1C;
            value4 = value3 >> 0x1F;
        } else if (value2 == 4) {
            value3 = value->m_4 << 0x1B;
            value4 = value3 >> 0x1F;
        } else if (value2 == 5) {
            value4 = (u32) (value->m_4 << 0x1A) >> 0x1F;
        }
    } else {
        value3 = value->m_4 << 0x1E;
        value4 = value3 >> 0x1F;
    }
    return Step1(value4);
}
