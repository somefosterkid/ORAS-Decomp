//! DllSangoZukan:0x0002A974 sub_DllSangoZukan_0002A974
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0002A8C0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0002A8C0_5C.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0002A8C0_5C_0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllSangoZukan_0002A974(Unk_DllSangoZukan_struct_0002A8C0 *arg0, s32 arg_p1) {
    Unk_DllSangoZukan_struct_0002A8C0_5C *temp_r0;

    temp_r0 = arg0->m_5c;
    if (temp_r0 == 0) {
        return 1;
    }
    return temp_r0->m_0->m_4(temp_r0, arg_p1);
}
