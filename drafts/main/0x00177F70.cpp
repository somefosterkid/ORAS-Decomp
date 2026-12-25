//@flags: fpreg
//! 0x00177F70 sub_main_00177F70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001184C4(int *);
extern "C" int sub_main_00132FC4(int *);
extern "C" void sub_main_0015EB64(...);
extern int data_0062ABCC;
extern "C" void sub_main_00177F70(int *param_1)
{
  bool bVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == -2) {
    sub_main_0015EB64(data_0062ABCC,param_1,0,0xffffffff,0,0);
  }
  else {
    if (iVar2 == -1) {
      sub_main_0015EB64(data_0062ABCC,param_1,0,1,0,0);
      return;
    }
    if (iVar2 == 0) {
      do {
        bVar1 = (bool)((void)(param_1), 1);
      } while (!bVar1);
      *param_1 = -1;
      return;
    }
    if (iVar2 == 1) {
      sub_main_001184C4(param_1 + 1);
      do {
        bVar1 = (bool)((void)(param_1), 1);
      } while (!bVar1);
      *param_1 = -2;
      sub_main_0015EB64(data_0062ABCC,param_1,0,0xffffffff,0,0);
      sub_main_00132FC4(param_1 + 1);
      return;
    }
  }
  return;
}

