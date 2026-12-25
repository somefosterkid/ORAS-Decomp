//! 0x001492DC sub_main_001492DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001652B8(int *, int, int);
extern "C" int sub_main_00165300(int, int);
extern "C" int sub_main_00165B00(int, int, int, int);
extern "C" int sub_main_00165BA8(int, int);
extern "C" int sub_main_001492DC(s32 unused, int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_18;
  
  if (param_1 == (int *)0x0 && param_2 == (int *)0x0) {
    iVar1 = -0x1c; return ; }
  else {
    iStack_18 = param_4;
    iVar2 = sub_main_00165BA8(0x150,4);
    if (iVar2 == 0) {
      iVar1 = -0x31; return ; }
    else {
      iStack_18 = 0;
      iVar3 = sub_main_001652B8(&iStack_18, iVar2, 0);
      iVar1 = iStack_18;
      if (iVar3 < 0) {
        iVar1 = sub_main_00165300(0, 0); return ; }
      if (-1 < iVar1) {
        iVar4 = 0;
        iVar3 = iVar4;
        do {
          piVar5 = (int *)(iVar2 + iVar4 * 0x14);
          if (*piVar5 == 2) {
            if (iVar3 == 0) {
              if (param_1 != (int *)0x0) {
                *param_1 = piVar5[1]; return ; }
              iVar3 = 1; return ; }
            else if (iVar3 == 1) {
              if (param_2 != (int *)0x0) {
                *param_2 = piVar5[1]; return ; }
              break; return ; }
          }
          iVar4 = iVar4 + 1; return ; } while (iVar4 < 4); return ; }
      sub_main_00165B00(iVar2, 0, 0, 0); return ; }
  }
  return iVar1; return ; }

