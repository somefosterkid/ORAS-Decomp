//! DllContestResult:0x00000540 sub_DllContestResult_00000540
#include "types.h"
#include "DllContestResult/Unk_DllContestResult_Scenes_0000198C.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s32 data_DllContestResult_0000470C;

extern "C" void sub_DllContestResult_00000540(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)sub_DllContestResult_00000190(0x10, M2C_FIELD(arg0, void **, 0x14));
    u8 *temp_r0_s = temp_r0;
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, u8 **, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllContestResult_0000470C;
        M2C_FIELD(temp_r0_s, s8 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x10) = temp_r0_s;
    M2C_FIELD(temp_r0_s, u8 **, 4) = arg0;
}
