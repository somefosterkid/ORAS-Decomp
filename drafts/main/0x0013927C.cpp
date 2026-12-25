//! 0x0013927C sub_main_0013927C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00134F10(int);
extern "C" int sub_main_00134F44(int);
extern "C" void sub_main_0014CE1C(...);
extern "C" void sub_main_0014CF48(...);
extern "C" void sub_main_0014D474(int, int);
extern int data_006173B4;
extern u32 data_006173B8[];
extern u32 data_005A55FC[];
extern int data_006173F0;
extern "C" void sub_main_0013927C(int *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6, int param_7,int param_8)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar1 = data_006173B4;
  iVar6 = *(int *)(param_2 + 4);
  if ((param_3 < (uint)(*(int **)(*param_1 + 0x10))[1]) &&
     (iVar8 = **(int **)(*param_1 + 0x10) + param_3 * 0x48, iVar8 != 0)) {
    if (iVar6 != 0) {
      for (; param_5 < param_6; param_5 = param_5 + 1) {
        uVar7 = *(undefined4 *)(param_4 + param_5 * 4);
        if (param_5 < *(uint *)(iVar6 + 0xac)) {
          uVar2 = *data_006173B8;
          uVar3 = *data_005A55FC;
          sub_main_00134F10(*(undefined4 *)(iVar6 + 0xcc));
          sub_main_00134F44(*(undefined4 *)(iVar6 + 0xd0));
          if (*(char *)(*(int *)(iVar6 + 0xa8) + param_5 * 0x2c) != '\0') {
            sub_main_0014D474(iVar6,param_5);
          }
          uVar4 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x10))(*(int **)(iVar6 + 0x10));
          sub_main_0014CE1C(*(int *)(iVar6 + 0xa8) + param_5 * 0x2c,*(undefined4 *)(iVar6 + 0x10),
                            uVar4,iVar8,uVar7,param_8 != 0,*(undefined4 *)(iVar6 + 0x10));
          sub_main_0014CF48(*(int *)(iVar6 + 0xa8) + param_5 * 0x2c,*(undefined4 *)(iVar6 + 0x10),
                            param_7 != 0,param_8 != 0);
          sub_main_00134F10(uVar2);
          sub_main_00134F44(uVar3);
        }
      }
      return;
    }
    do {
      do {
        pcVar5 = *(code **)(iVar1 + 0x6c);
      } while (pcVar5 == (code *)0x0);
      (*pcVar5)(data_006173F0);
    } while( true );
  }
  do {
    do {
      pcVar5 = *(code **)(iVar1 + 0x6c);
    } while (pcVar5 == (code *)0x0);
    (*pcVar5)(data_006173F0);
  } while( true );
}

