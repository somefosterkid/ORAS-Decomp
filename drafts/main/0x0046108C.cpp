//@flags: fpregO2
//! 0x0046108C sub_main_0046108C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0012BA9C(...);
extern "C" int sub_main_0013F93C(...);
extern "C" void sub_main_00173504(...);
extern "C" int sub_main_002B0284(...);
extern "C" undefined8 sub_main_004B1798(...);
extern "C" undefined4 sub_main_0046108C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_18 [12];
  
  sub_main_0012BA9C();
  iVar1 = sub_main_0013F93C();
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_0012BA9C();
    sub_main_00173504(auStack_18);
    iVar1 = sub_main_002B0284(*(Unk_main_vtable_005DAC48 **)(uVar2 + 0x138),(int)auStack_18);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar7 = sub_main_004B1798(auStack_18);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      uVar2 = (uint)uVar7;
      uVar5 = *(uint *)(param_1_c + 0x63f8);
      uVar6 = *(uint *)(param_1_c + 0x63fc);
      if ((uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar5 <= uVar2)) &&
         (-(uVar4 - (uVar6 + (uVar2 < uVar5))) < (uint)(uVar2 - uVar5 < 0x7081))) {
        uVar3 = 0;
      }
      else {
        *(undefined8 *)(param_1_c + 0x63f8) = uVar7;
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

