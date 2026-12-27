//@flags: fpregO2
//! DllField:0x0006A9EC sub_DllField_0006A9EC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "Unk_main_vtable_005DE89C.h"
extern int data_DllField_000FAB48[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000810(int);
extern "C" void sub_DllField_0006D1EC(undefined4 param_1, undefined4 param_2, undefined4 param_3, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllField_0006A9EC(Unk_DllField_vtable_0010B094 *param_1)
{
    Unk_DllField_vtable_0010B094 *param_1_in1 = param_1;
    param_1->m_b0 = param_1_in1->m_b0 | 0x10000;
    param_1_in1->m_a0 = 0;
    int kHeld0 = 0;
    uint uVar1 = 0;
    do {
        {
            undefined4 ld0 = (undefined4)(*(Unk_main_vtable_005DE89C **)&param_1_in1->m_74);
            sub_DllField_0006D1EC ((undefined4)(param_1_in1),ld0, (undefined4)((Unk_DllField_vtable_00107218 *)data_DllField_000FAB48[uVar1]), (Unk_main_vtable_005DE89C *)kHeld0);
        }
        uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
    param_1_in1->m_9c = kHeld0;
    sub_DllField_00000810(1);
    return;
}

