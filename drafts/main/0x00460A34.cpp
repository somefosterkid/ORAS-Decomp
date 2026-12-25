//@flags: fpregO2
//! 0x00460A34 sub_main_00460A34
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_001210F8(...);
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
//! 0x00460A34 sub_main_00460A34
extern "C" void sub_main_00460A34(int *param_1)
{
  int* param_1_c73 = param_1;
  int iVar4;
  Unk_main_vtable_005DAE24 *pUVar1;
  Unk_main_vtable_005D66D0 *pUVar2;
  uint uVar3;
  undefined4 auStack_30[6];
  
  pUVar1 = (Unk_main_vtable_005DAE24 *)(**(code **)(*param_1_c73 + 0xc))(param_1_c73);
  pUVar2 = (Unk_main_vtable_005D66D0 *)(**(code **)(*param_1_c73 + 0x10))(param_1_c73);
  sub_main_0015EBE0(pUVar1,pUVar2);
  iVar4 = 0;
  uVar3 = 0;
  do {
    auStack_30[0] = 0;
auStack_30[1] = 0;
auStack_30[2] = 0;
auStack_30[3] = 0;
auStack_30[4] = 0;
auStack_30[5] = 0;
    int* a_69 = param_1_c73;
    sub_main_001210F8(a_69,uVar3,auStack_30);
    uVar3  += 1;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 100);
  return;
}

