//! 0x0038CFE0 sub_main_0038CFE0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DECDC.h"
extern "C" void sub_main_0038CFE0(Unk_main_vtable_005DECDC *p1, Unk_DllField_vtable_00107604 *p2, u32 p3, s32 p4, s32 p5) {
    if (p4 != 0) {
        u8 *m40 = *(u8 **)((u8 *)p1 + 0x40);
        u8 *a = *(u8 **)(m40 + 4);
        s32 idx = *(s32 *)(m40 + 8);
        u8 *b = *(u8 **)(a + 0xAC);
        *(s32 *)(b + idx * 4) = 0;
    }
    if (p5 != 0) {
        u8 *base = *(u8 **)((u8 *)p1 + 0x30);
        *(s32 *)(*(u8 **)(base + p3 * 12) + 0xC) = -1;
    }
}
