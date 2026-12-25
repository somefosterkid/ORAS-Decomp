//! 0x002BFA08 sub_main_002BFA08
#include "types.h"
#include "main/Unk_00077C40_004F2E34.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002BB838(...);
extern "C" void sub_main_002BDE90(...);
extern "C" void sub_main_002C1830(...);
extern "C" int sub_main_002C2054(...);
extern "C" void sub_main_002C2D88(...);
extern "C" int sub_main_004F2E34(...);
extern "C" int sub_main_002BFA08(s32 unused, u8 *param_1)
{
  u8 *param_1_c = param_1;
  byte bVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  
  if (*(short *)(param_1_c + 4) == 1) {
    iVar3 = -0x1f5eb7d9;
  }
  else {
    bVar4 = *(char *)(param_1_c + 0x294d) != '\0';
    sVar2 = 0;
    if (bVar4) {
      sVar2 = *(short *)(param_1_c + 0x1150);
    }
    if ((bVar4 && sVar2 != 0) &&
       ((bVar1 = *(byte *)(*(int *)(param_1_c + 0x1184) + 4), 6 <= bVar1 || (bVar1 == 2 || bVar1 == 1))
       )) {
      *(undefined2 *)(param_1_c + 0x1150) = 0;
      *(undefined1 *)(param_1_c + 0x2a4f) = 0;
      sub_main_002BDE90(*(undefined4 *)(param_1_c + 0x1184),0);
      *(undefined4 *)(param_1_c + 0x2a50) = 0xd9414869;
    }
    *(undefined2 *)(param_1_c + 0x1150) = 0;
    sub_main_002BDE90(*(undefined4 *)(param_1_c + 0x1184),0);
    iVar3 = sub_main_002BB838(param_1_c);
    if ((u32)0 <= (u32)iVar3) {
      if ((*(char *)(param_1_c + 0x1196) != '\0') &&
         (iVar3 = sub_main_002C2054(param_1_c + 0x1188), iVar3 < 0)) {
        return iVar3;
      }
      *(undefined1 *)(param_1_c + 0x293a) = 1;
      sub_main_002C2D88(param_1_c + 0x2a98);
      sub_main_004F2E34((Unk_00077C40_004F2E34 *)(param_1_c + 0x2a8e));
      sub_main_002C1830(param_1_c);
      return iVar3;
    }
  }
  return iVar3;
}

