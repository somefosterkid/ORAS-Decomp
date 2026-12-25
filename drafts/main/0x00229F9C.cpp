//@flags: fpreg
//! 0x00229F9C sub_main_00229F9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00242638(...);
extern "C" int sub_main_00246E58(...);
extern "C" int sub_main_00246FAC(int, int);
extern "C" undefined4 *sub_main_002A1348(undefined8 *, uint *);
extern "C" int sub_main_004ACCE8(int);
extern "C" int sub_main_0056CA48(...);
extern u8 data_005D52A4[];
extern u8 data_0060EF28[];
extern undefined4 data_00612A40[];
extern uint data_0022A0D4;
extern uint data_002A4CB0;
extern "C" undefined4 sub_main_0034D320(int param_1,int param_2);
extern "C" bool sub_main_004C7F50(int param_1,uint param_2);
extern "C" undefined4 sub_main_00229F9C(uint *param_1)
{
  int sk_ffffffe0;
  int iVar1;
  int iVar1_c;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 auStack_58 [5];
  uint uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  
  puVar6 = data_00612A40;
  uVar4 = data_0022A0D4;
  iVar5 = ((int)data_0060EF28);
  for (uVar7 = 0; uVar7 < *param_1; uVar7 = uVar7 + 1) {
      iVar8 = *(int *)(param_1[1] + uVar7 * 4);
      if (iVar8 != 0) {
        auStack_58[0] = *(undefined4 *)(iVar8 + 8);
        iVar1 = sub_main_00246E58(*(undefined4 *)(iVar5 + 0x1c),auStack_58);
        iVar1_c = iVar1;
        if (iVar1_c != 0) {
          iVar2 = sub_main_00246FAC(iVar1_c,500);
          if (iVar2 != 0) {
            uVar9 = *(uint *)(iVar8 + 0xc);
            if (uVar9 == 0xffffffff) {
              uVar9 = 1;
            }
            iVar8 = sub_main_004ACCE8(iVar1_c);
            if (iVar8 != 0) {
              uVar10 = uVar9;
              uVar11 = uVar4;
              if (uVar4 < uVar9) {
                uVar10 = uVar4;
                uVar11 = uVar9;
              }
              *(uint *)(iVar1_c + 0x88) = uVar10;
              *(uint *)(iVar1_c + 0x8c) = uVar11;
              pcVar3 = (code *)*puVar6;
              if (!(pcVar3 == (code *)0x0)) {
                uVar12 = (*pcVar3)();
              }
              else {
                uVar12 = 0;
              }
              uStack_38 = uVar12;
              sub_main_00242638(auStack_30,iVar1_c,0,&uStack_38);
            }
            pcVar3 = (code *)*puVar6;
            if (!(pcVar3 == (code *)0x0)) {
              uVar12 = (*pcVar3)();
            }
            else {
              uVar12 = 0;
            }
            uStack_40 = uVar12;
            sub_main_00242638(auStack_58,iVar1_c,0,&uStack_40);
          }
        }
      }
  }
  uVar4 = *(uint *)(iVar5 + 0x1c);
  if (uVar4 < *param_1) {
    iVar5 = *(int *)(param_1[1] + uVar4 * 4);
  }
  else {
    iVar5 = 0;
  }
  return 0xfffffffd;
}

