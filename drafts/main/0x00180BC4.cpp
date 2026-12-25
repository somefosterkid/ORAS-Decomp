//! 0x00180BC4 sub_main_00180BC4
#include "types.h"
#include "main/Unk_sub_0018EB64_Arg0.h"
extern int data_00695E14;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_00182BE0(...);
extern "C" int sub_main_00187054(...);
extern "C" void sub_main_0018E900(...);
extern "C" void sub_main_0018EA0C(void);
extern "C" void sub_main_0018EA58(void);
extern "C" int sub_main_0018EB64(Unk_sub_0018EB64_Arg0 *);
extern "C" undefined4 sub_main_00180BC4(void)
{
  int iVar1;
  uint a0;
  char ua_r4;
  int ua_r5;
  int ua_r6;
  
  sub_main_00182BE0(ua_r5 + 0x14,0);
  a0 = (uint)ua_r4;
  sub_main_00187054(a0);
  if (ua_r6 != 0) {
    sub_main_00160294(0x68a8e0);
    iVar1 = a0 * 8;
    if (*(int *)(iVar1 + 0x68a8d0) != 0) {
      sub_main_0018EA0C();
    }
    if (*(Unk_sub_0018EB64_Arg0 **)(iVar1 + 0x68a8d4) != (Unk_sub_0018EB64_Arg0 *)0x0) {
      sub_main_0018EB64(*(Unk_sub_0018EB64_Arg0 **)(iVar1 + 0x68a8d4));
    }
    *(undefined4 *)(iVar1 + 0x68a8d0) = 0;
    *(undefined4 *)(iVar1 + 0x68a8d4) = 0;
    sub_main_0018E900(&data_00695E14,a0,0);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68a8e0);
    sub_main_00160294(0x68a8e0);
    *(int *)(iVar1 + 0x68a8d4) = ua_r6;
    sub_main_0018EA58();
    sub_main_0018E900(&data_00695E14,a0,1);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68a8e0);
    return 1;
  }
  return 0;
}

