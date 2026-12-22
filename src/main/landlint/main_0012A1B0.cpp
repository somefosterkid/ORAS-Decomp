//! 0x0012A1B0 sub_main_0012A1B0
#include "types.h"
#include "Unk_main_small_00353EDC.h"
struct Unk_main_Ctl;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_00137FF4(Unk_main_Ctl *, s32, s32, s32);

#include "Unk_main_small_00353EDC.h"

extern "C" void sub_main_0012A1B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (data_006173F0.m_d0 != 0) {
        sub_main_00137FF4(data_006173F0.m_d0, arg0, arg1, arg3);
    }
}
