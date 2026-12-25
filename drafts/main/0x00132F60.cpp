//! 0x00132F60 sub_main_00132F60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001184C4(int *);
extern "C" int * sub_main_0015EB64(...);
extern int data_0062ABCC;
extern "C" int * sub_main_00132F60(int *param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 ua_r4;
  undefined4 unaff_lr;
  
  if (*param_1 != 1) {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      do {
        piVar3 = (int *)*param_1;
        bVar1 = (bool)((void)(param_1), 1);
      } while (!bVar1);
      *param_1 = -1;
    }
    return piVar3;
  }
  piVar3 = param_1 + 1;
  sub_main_001184C4(piVar3);
  do {
    bVar1 = (bool)((void)(param_1), 1);
  } while (!bVar1);
  *param_1 = -2;
  do {
    iVar4 = *piVar3;
    iVar2 = -iVar4;
    bVar1 = (bool)((void)(piVar3), 1);
  } while (!bVar1);
  *piVar3 = iVar2;
  if (!(iVar4 != -1 && 0 < iVar2)) {
      return piVar3;
  }
    piVar3 = (int *)sub_main_0015EB64(data_0062ABCC,piVar3,0,1,0,0,unaff_lr);
  return piVar3;
}

