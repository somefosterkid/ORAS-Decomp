//! 0x00111F08 sub_main_00111F08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014643C(undefined4 *param_1);
extern int data_006173F0;
extern undefined4 * data_006174F8;
extern "C" void sub_main_00111F08(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = data_006173F0;
  if (*(char *)(data_006173F0 + 6) != '\0') {
    iVar3 = *(int *)(data_006173F0 + 0x68) + 1;
    *(int *)(data_006173F0 + 0x68) = iVar3;
    if ((10 <= iVar3) || (param_1 != 0)) {
      sub_main_0014643C(&uStack_10);
      puVar2 = data_006174F8;
      *data_006174F8 = uStack_10;
      puVar2[1] = uStack_c;
      *(undefined4 *)(iVar1 + 0x68) = 0;
    }
  }
  return;
}

