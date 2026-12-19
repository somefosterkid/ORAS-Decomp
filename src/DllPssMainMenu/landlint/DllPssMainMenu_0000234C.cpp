//! DllPssMainMenu:0x0000234C sub_DllPssMainMenu_0000234C
#include "types.h"
#include "DllPssMainMenu/Unk_sub_DllPssMainMenu_0000234C_temp_r0.h"
#include "DllPssMainMenu/Unk_sub_DllPssMainMenu_0000234C_Arg0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllPssMainMenu_000002F8(s32, s32, s32);

extern "C" s32 sub_DllPssMainMenu_0000234C(Unk_sub_DllPssMainMenu_0000234C_Arg0 *arg0, s32 arg1, s32 arg2) {
    Unk_sub_DllPssMainMenu_0000234C_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllPssMainMenu_0000234C_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllPssMainMenu_0000234C_temp_r0, m_74));
    if (temp_r0->m_7c != 0) {
        return 0;
    }
    return sub_DllPssMainMenu_000002F8(temp_r0->m_78, arg1, arg2);
}
