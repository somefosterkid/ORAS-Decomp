//@flags: fpreg
//! DllField:0x000B35EC sub_DllField_000B35EC
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_0010AF90.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllField_00071260(s32);
extern "C" s32 sub_DllField_000C3168(Unk_DllField_vtable_0010AF90 *, s32, s32, s32, s32, s32, u8 *, s32, s32, u8 *);

extern "C" void sub_DllField_000B35EC(u8 *arg0)
{
    s32 temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        sub_DllField_00071260(temp_r0);
    }
    Unk_DllField_vtable_0010AF90 *proc = new (M2C_FIELD(arg0, Unk_main_Heap **, 4)) Unk_DllField_vtable_0010AF90();
    M2C_FIELD(arg0, s32 *, 0x430) = sub_DllField_000C3168(proc, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x28), (u8 *) (arg0 + 0x400 + 0x38), (s32) M2C_FIELD(arg0, s32 *, 0xC), (s32) M2C_FIELD(arg0, s32 *, 0x24), (u8 *) (arg0 + 0x30));
}
