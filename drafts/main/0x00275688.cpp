//! 0x00275688 sub_main_00275688
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_0029F5F8(...);
extern u8 data_0060EF28[];
extern int data_0066AB78;
extern "C" undefined8 sub_main_00275688(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(code **)(data_0060EF28 + 0x48) != (code *)0x0) {
    (**(code **)(data_0060EF28 + 0x48))(*(undefined4 *)(param_1_c + 0x88));
  }
  sub_main_0029F5F8(param_1_c);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_0066AB78,1,uVar1);
  uVar1 = 0;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0xa0);
  }
  return ((ulonglong)(1) << 32 | (ulonglong)(u32)(uVar1));
}

