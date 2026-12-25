//@flags: fpregO2
//! 0x002EFB50 sub_main_002EFB50
#include "types.h"
#include "main/Unk_main_flow_00144C08_A0.h"
#include "main/Unk_main_flow_002EAAC0_A2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_005418D4(...);
//! 0x002EFB50 sub_main_002EFB50
extern "C" void sub_main_002EFB50(u8 *param_1,int param_2,int param_3,Unk_main_flow_002EAAC0_A2 *param_4, uint param_5,uint param_6,undefined4 *param_7,uint param_8)
{
    
    {
        Unk_main_flow_00144C08_A0 * ld0 = *(Unk_main_flow_00144C08_A0 **)(param_1 + 8);
        uint ld1 = *(uint *)(param_1 + 0x18);
        uint ld2 = (uint)*(byte *)(param_1 + 0x20);
        sub_main_005418D4(ld0,ld1,param_2, param_3,param_4,param_5,param_6,param_8,ld2,param_7) ;
    }
    return;
}

