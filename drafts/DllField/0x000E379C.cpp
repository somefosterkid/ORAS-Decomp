//@flags: fpreg
//! DllField:0x000E379C sub_DllField_000E379C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000328(...);
extern "C" undefined8 sub_DllField_00002170(...);
extern "C" longlong sub_DllField_0008097C(...);
extern u8 data_00142190[];
extern "C" void sub_DllField_000E379C(void)
{
    int iVar3;
    undefined8 uVar5 = sub_DllField_00002170();
    u8 * iVar1 = data_00142190;
    {
        longlong lStack_28;
        u64 last = *(u64 *)(iVar1 + 0x18);
        u32 lo = (u32)((u64) (uVar5 - last));
        s32 hi = (s32)(((u64) (uVar5 - last)) >> 32);
        u32 val = 3U;
        s64 val_2 = (s64)((u64)(u32)(hi * 3) << 32);
        u32 val_in = val;
        s64 val_3 = ((s64) (((s64) ((s64)hi * (s64)0xBAD34AEELL)) + (s64)(val_in * (u64)lo)));
        lStack_28 = val_3 + (val_2 + (s64)(((u64) ((u64)lo * 0xBAD34AEEU)) >> 32));
        {
            unsigned int k0 = 0xD7B634DBU;
            
            int k2 = 0x12;
            longlong* a_72 = &lStack_28;
            iVar3 = sub_DllField_0008097C (a_72,(int)((ulonglong)lStack_28 >> 0x20),k0,0x431BDE82U,k2 );
        }
    }
    if ((s32)0x14DU < (s32)iVar3) {
        sub_DllField_00000328(0xA0115U,0,0xffffffff, 0);
        uVar5 = sub_DllField_00002170();
        *(undefined8 *)(iVar1 + 0x18) = uVar5;
    }
    return;
}
