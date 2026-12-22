//! DllVSDemo:0x00002A4C sub_DllVSDemo_00002A4C
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8_7C.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034F8_7C_0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllVSDemo_00002A4C(Unk_DllVSDemo_vtable_000034F8 *arg0, s32 arg_p1) {
    Unk_DllVSDemo_vtable_000034F8_7C *temp_r0;

    temp_r0 = arg0->m_7c;
    if (temp_r0 == 0) {
        return 1;
    }
    return temp_r0->m_0->m_8(temp_r0, arg_p1);
}
