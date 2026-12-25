//@flags: fpregO2
//! 0x002BB844 sub_main_002BB844
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C25B4(u8 *);
extern "C" int sub_main_002C2640(u8 *);
extern "C" undefined4 sub_main_002BB844(u8 *param_1,int param_2,uint *param_3,uint param_4)
{
  uint uVar1;
  u8 *iVar2;
  bool bVar3;
  bool bVar4;
  
  iVar2 = param_1 + 0x1144;
  sub_main_002C25B4(iVar2);
  if (param_2 == 0 || param_3 == (uint *)0x0) {
    sub_main_002C2640(iVar2);
    return 0xe0e14826;
  }
  uVar1 = 0;
  while( true ) {
    bVar4 = uVar1 <= *(uint *)(param_1 + 0x28);
    bVar3 = *(uint *)(param_1 + 0x28) == uVar1;
    if (bVar4 && !bVar3) {
      bVar4 = uVar1 <= param_4;
      bVar3 = param_4 == uVar1;
    }
    if (!bVar4 || bVar3) break;
    sub_00145334(param_2 + uVar1 * 0x108,param_1 + uVar1 * 0x108 + 0xc0,0x108);
    uVar1 = uVar1 + 1;
  }
  *param_3 = uVar1;
  sub_main_002C2640(iVar2);
  return 0;
}

