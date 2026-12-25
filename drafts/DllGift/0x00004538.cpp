//! DllGift:0x00004538 sub_DllGift_00004538
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00004550(void);
extern "C" int sub_DllGift_00004538(Unk_DllGiftVtable_0000AAD8 *param_1,int param_2,Unk_main_vtable_005DAC48 *param_3)
{
  int iVar1;
  
  if ((param_3 < (Unk_main_vtable_005DAC48 *)0x100) && (param_3 != (Unk_main_vtable_005DAC48 *)0x0))
  {
    iVar1 = sub_DllGift_00004550();
    return iVar1;
  }
  return -1;
}

