//@flags: fpreg
//! 0x00127CF8 sub_main_00127CF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001451D8(int *);
extern "C" int sub_main_0014A134(...);
extern "C" void sub_main_00127CF8(int *param_1, int param_2, float in_s0)
{
  char cVar1;
  int *piVar2;
  bool bVar3;

  float fVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_1;
  if (param_2 != 0) {
    piVar2 = (int *)(uint)*(byte *)((int)param_1 + 0x9d);
  }
  if (param_2 != 0 && piVar2 != (int *)0x2) {
    cVar1 = (*(char *)&param_1[0x25]);
    bVar3 = cVar1 == '\0';
    if (bVar3) {
      cVar1 = *(char *)((int)param_1 + 0x95); return ; }
    if (!bVar3 || cVar1 != '\0') {
      sub_main_001451D8(param_1 + 0x19);
      iVar6 = 0;
      fVar4 = (float)(int)(param_2);
      in_s0 = in_s0 * fVar4;
      iVar5 = (int)in_s0;
      sub_main_001451D8(param_1 + 0x19);
      param_1[0x19] = (int)in_s0;
      param_1[0x1a] = iVar6;
      param_1[0x1b] = iVar5;
      param_1[0x1c] = 0;
      *(undefined1 *)((int)param_1 + 0x99) = 0;
      if (param_1[4] != 0) {
        sub_main_0014A134(param_1[4],param_1);
      }
      (**(code **)(*param_1 + 0x24))(param_1);
      *(undefined1 *)((int)param_1 + 0x96) = 0;
      *(undefined1 *)((int)param_1 + 0x9d) = 0;
      *(undefined1 *)((int)param_1 + 0x9f) = 0;
      *(undefined1 *)((int)param_1 + 0x97) = 1;
      *(undefined1 *)((int)param_1 + 0x9e) = 0;
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00127c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}

