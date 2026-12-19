//! 0x0044F6D0 sub_main_0044F6D0
#include "types.h"
#include "Unk_MainState.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u8 *data_00630F2C[];
extern "C" s32 sub_main_0044F6D0(void) {
    for (u32 i = 2; i < data_005F4F88.m_0C; i++) {
        u8 t = data_00630F2C[i][0x18];
        if (t == 2 || t == 4 || t == 5) return 1;
    }
    return 0;
}
