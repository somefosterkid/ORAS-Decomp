//@flags: O2
//! 0x00440418 sub_main_00440418
#include "types.h"
#include "main/Unk_sub_0012FF58_Arg0.h"
extern "C" s8 sub_main_004E6F00(const void *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" uint sub_main_0012FF58(...);
extern "C" void sub_main_00300C70(...);
extern "C" int sub_main_00439AF0(int, int*);
//! 0x00440418 sub_main_00440418
extern "C" void sub_main_00440418(u8 *param_1,int *param_2)
{
  int* param_2_c95 = param_2;
  int iVar1;
  uint uVar2;
  
  uVar2 = _Z12sub_0014E380v();
  uVar2 = sub_main_0012FF58((Unk_sub_0012FF58_Arg0 *)(**(int **)(uVar2 + 0x1c) + 0x14f68));
  if (((uVar2 != 0) && (sub_main_004E6F00((u8 *)(*(int *)(param_1 + 0x14))) != '\0')) &&
     (iVar1 = param_2_c95[1] - *param_2_c95 >> 2, iVar1 != 0)) {
    if ((iVar1 & 0xff) == 0) {
      sub_main_00300C70(9,((int *)""),((int *)""));
    }
    if (*(int *)(param_1 + 0x18) != *(int *)*param_2_c95) {
      *(int *)(param_1 + 0x18) = *(int *)*param_2_c95;
      sub_main_00439AF0(*(undefined4 *)(param_1 + 0x28),param_2_c95);
      return;
    }
  }
  return;
}

