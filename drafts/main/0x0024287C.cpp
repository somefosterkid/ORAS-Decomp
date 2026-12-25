//! 0x0024287C sub_main_0024287C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_004ACCE8(...);
extern undefined4 data_0066AB78;
extern int data_00599324;
extern int data_006124F4;
extern int data_006699D4;
extern "C" undefined4 sub_main_0024287C(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_2_c = param_2;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar5;
  undefined4 uVar6;
  
  uVar6 = data_0066AB78;
  {
    undefined4 auStack_30 [4];
    int iVar4;
    if (*((u32 *)&data_006124F4) != '\0') {
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_00599324,3,uVar2);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar4 = 0;
      }
      sub_main_001736A0(auStack_30,iVar4 + 0x58);
      iVar4 = data_006124F4;
      iVar3 = sub_main_004ACCE8(param_1);
      if (!(iVar3 == 0)) {
        sub_main_001788F4(((int)&data_00599324),0xed,uVar6,0);
        uVar6 = 0;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x58) >> 0x16;
        iVar3 = sub_main_00171F48();
        if (iVar3 == 0) {
          piVar5 = (int *)(iVar4 + 0xc);
        }
        else {
          piVar5 = (int *)(*(int *)(iVar4 + 8) + iVar3 * 4);
        }
        if (uVar1 < *(uint *)*piVar5) {
          piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
        }
        else {
          piVar5 = (int *)0x0;
        }
        uVar6 = (**(code **)(*piVar5 + 0x3c))(piVar5,param_1,param_2_c,param_3);
      }
      auStack_30[0] = data_006699D4;
      sub_main_0017363C(auStack_30);
      return uVar6;
    }
    iVar3 = sub_main_004ACCE8(param_1);
    iVar4 = data_006124F4;
    if (iVar3 == 0) {
      uVar1 = *(uint *)(param_1 + 0x58) >> 0x16;
      iVar3 = sub_main_00171F48();
      if (iVar3 == 0) {
        piVar5 = (int *)(iVar4 + 0xc);
      }
      else {
        piVar5 = (int *)(*(int *)(iVar4 + 8) + iVar3 * 4);
      }
      if (uVar1 < *(uint *)*piVar5) {
        piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
      }
      else {
        piVar5 = (int *)0x0;
      }
                      /* WARNING: Could not recover jumptable at 0x00242824. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(*piVar5 + 0x3c))(piVar5,param_1,param_2_c,param_3);
      return uVar6;
    }
  }
  sub_main_001788F4(((int)&data_00599324),0xed,uVar6,0);
  return 0;
}

