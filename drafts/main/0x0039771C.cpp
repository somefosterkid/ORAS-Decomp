//! 0x0039771C sub_main_0039771C
#include "types.h"
#include "main/Unk_main_flow_00144C08_A1.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN9Unk_Mtx34aSERKS_(...);
extern "C" Unk_main_flow_00144C08_A1 *sub_main_0017A428(void);
extern "C" void sub_main_00195BF8(Unk_main_flow_00144C08_A1 *, Unk_main_flow_00144C08_A1 *, Unk_main_flow_00144C08_A1 *);
extern "C" void sub_main_002DB798(float, float, float, u8 *, int);
//! 0x0039771C sub_main_0039771C
static inline Unk_main_flow_00144C08_A1 * TwinHeld(u8* param_1_c79, int kHeld)
{
    if ((*(uint *)(param_1_c79 + 0xe4) & 4) != 0) {
        u8* val = param_1_c79 + 0x100;
        sub_main_002DB798(*(float *)(param_1_c79 + 0xf4) * 40.743664,*(float *)(param_1_c79 + 0xf8) * 40.743664, *(float *)(param_1_c79 + 0xfc) * 40.743664,val,kHeld);
    }
}

extern "C" void sub_main_0039771C(u8 *param_1)
{
    u8* param_1_c79;
    Unk_main_flow_00144C08_A1 *pUVar1;
    param_1_c79 = param_1;
    Unk_main_vtable_005E1930 * val = (Unk_main_vtable_005E1930 *)(param_1_c79 + 0x84);
    pUVar1 = (Unk_main_flow_00144C08_A1 *)sub_main_0017A428();
    _ZN9Unk_Mtx34aSERKS_(val,pUVar1);
    {
        u8 *sb0 = param_1_c79 + 0xE8;
        u8 * sb0_t43 = sb0;
        *(undefined4 *)(param_1_c79 + 0x84) = *(undefined4 *)(sb0_t43 + 0x0);
        *(undefined4 *)(param_1_c79 + 0x98) = *(undefined4 *)(sb0 + 0x4);
        *(undefined4 *)(param_1_c79 + 0xac) = *(undefined4 *)(sb0 + 0x8);
    }
    Unk_main_flow_00144C08_A1 * r_ = TwinHeld(param_1_c79, 1);
    sub_main_00195BF8((Unk_main_flow_00144C08_A1 *)(param_1_c79 + 0x84), r_, (Unk_main_flow_00144C08_A1 *)(param_1_c79 + 0x84));
    *(undefined4 *)(param_1_c79 + 0x90) = *(undefined4 *)(param_1_c79 + 0x130);
    *(undefined4 *)(param_1_c79 + 0xa0) = *(undefined4 *)(param_1_c79 + 0x134);
    *(undefined4 *)(param_1_c79 + 0xb0) = *(undefined4 *)(param_1_c79 + 0x138);
    return;
}

