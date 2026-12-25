//@flags: fpregO2
//! DllField:0x0005D7A8 sub_DllField_0005D7A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00001048(void);
extern "C" int sub_DllField_00002C80(int, int, int);
extern "C" int sub_DllField_00003020(int, int, int);
extern "C" undefined4 sub_DllField_00003178(...);
extern "C" int sub_DllField_0004B818(int param_1,int param_2);
//! DllField:0x0005D7A8 sub_DllField_0005D7A8
extern "C" bool sub_DllField_0005D7A8(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = sub_DllField_00001048();
  int m = *(int *)(param_1 + 0x44);
  int iVar1_t20 = iVar1;
  iVar4 = *(int *)(iVar1_t20 + 0xc);
  uVar2 = sub_DllField_00003178(*(undefined4 *)(m + 0x90));
  sub_DllField_00000330(0, 0, 0);
  int z = 0;
  iVar3 = sub_DllField_0004B818(z,uVar2);
  if (iVar3 != 0) {
    int *q = *(int **)(iVar4 + 0x1c);
    uVar2 = **(undefined4 **)(iVar1 + 0x1c);
    int x = *q + 0x129a0;
    sub_DllField_00002C80(uVar2,0,x);
    sub_DllField_00003020(uVar2,1,x);
  }
  return iVar3 != 0;
}

