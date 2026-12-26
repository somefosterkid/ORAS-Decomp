//@flags: fpreg
//! 0x003F9980 sub_main_003F9980
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
extern "C" s32 sub_main_0019C7D8(...);
extern "C" s32 sub_main_0019BF88(...);
extern "C" void sub_main_0019BF90(int, int);
extern "C" void sub_main_003F9980(Unk_main_vtable_005DF560 *param_1, Unk_main_vtable_005DF560 *param_2) {
    s32 uVar1 = *(undefined4 *)((int)param_1->m_8b4 + 0x36c0);
    s32 r = sub_main_0019C7D8(uVar1, (uint)param_2 & 0xff, param_1);
    if (r != 0) {
        s32 r2 = sub_main_0019BF88(uVar1, (uint)param_2 & 0xff, param_1);
        if (r2 != 0xffff) {
            sub_main_0019BF90(uVar1, r2);
        }
    }
}
