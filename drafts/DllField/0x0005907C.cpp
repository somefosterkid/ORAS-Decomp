//@flags: fpreg
//! DllField:0x0005907C sub_DllField_0005907C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107898.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *a0);
extern "C" void sub_DllField_00000C28(void *a0, void *a1);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" Unk_DllField_vtable_00107898 *sub_DllField_00030378(void *mem, Unk_main_Heap *heap);
extern "C" s32 sub_DllField_0005907C(u8 *arg0) {
    void *value = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), u8 **, 0x90), void **, 0x10);
    if (value != 0) {
        void *owner = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48), u8 **, 0x60), void **, 0x18);
        void *mem = sub_DllField_000001F8(0xB4, sub_DllField_00000C18(owner));
        Unk_DllField_vtable_00107898 *made = mem ? sub_DllField_00030378(mem, sub_DllField_00000C18(owner)) : 0;
        sub_DllField_00000C28(owner, made);
        Unk_DllField_vtable_00107898 &ref = *made;
        ref.SetMB0(value);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
