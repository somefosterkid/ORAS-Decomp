//@flags: fpreg
//! 0x00255E20 sub_main_00255E20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_002A1120(...);
extern "C" int sub_main_004B1254(...);
extern "C" int sub_main_004B1534(...);
extern "C" int sub_main_0056CDC4(...);
extern u8 data_005988E4[];
extern u8 data_005D66D0[];
extern "C" void sub_main_00255E20(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_28 [5];
  int *puStack_1c;
  
  if (*(int *)(param_1 + 4) == 0) {
    sub_main_002A1120();
  }
  iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
  uVar2 = ((undefined4)data_005D66D0);
  iVar1 = ((int)data_005988E4);
  if (iVar3 != 0) {
    uVar4 = 0;
    iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 4);
    }
    iVar3 = sub_main_004B1534(uVar4);
    if (iVar3 == 0) {
      iVar5 = sub_main_0056CDC4(param_1 + 0x6c);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = *(int *)(param_1 + 4);
      }
      if (*(int *)(iVar3 + 0x120) != 0) {
        iVar5 = sub_main_0056CDC4(param_1 + 0x6c);
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = *(int *)(param_1 + 4);
        }
        switch(*(ushort *)(iVar3 + 0x98) & 0xff) {
        default:
          uStack_28[1] = *(undefined4 *)(iVar1 + 0xd0);
          uStack_28[2] = *(undefined4 *)(iVar1 + 0xd4);
          uStack_28[0] = uVar2;
          puStack_1c = ((int *)"");
          sub_main_00178FC0(param_1,uStack_28);
          return;
        case 1:
          iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(param_1 + 4);
          } else {
            uVar4 = 0;
          }
          iVar3 = sub_main_004B1254(uVar4);
          if (iVar3 != 0) {
            uStack_28[1] = *(undefined4 *)(iVar1 + 0xe8);
            uStack_28[2] = *(undefined4 *)(iVar1 + 0xec);
            uStack_28[0] = uVar2;
            puStack_1c = ((int *)"");
            sub_main_00178FC0(param_1,uStack_28);
            return;
          }
code_r0x00255d84:
          uStack_28[1] = *(undefined4 *)(iVar1 + 0xd8);
          uStack_28[2] = *(undefined4 *)(iVar1 + 0xdc);
          puStack_1c = ((int *)"");
          uStack_28[0] = uVar2;
          sub_main_00178FC0(param_1,uStack_28);
          return;
        case 3:
          iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
          uVar4 = 0;
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(param_1 + 4);
          }
          iVar3 = sub_main_004B1254(uVar4);
          if (iVar3 == 0) goto code_r0x00255d84;
          break;
        case 4:
        case 5:
          uStack_28[1] = *(undefined4 *)(iVar1 + 0xd0);
          uStack_28[2] = *(undefined4 *)(iVar1 + 0xd4);
          puStack_1c = ((int *)"");
          uStack_28[0] = uVar2;
          sub_main_00178FC0(param_1,uStack_28);
          return;
        }
        uStack_28[1] = *(undefined4 *)(iVar1 + 0xe8);
        uStack_28[2] = *(undefined4 *)(iVar1 + 0xec);
        goto LAB_00255d28;
      }
    }
  }
  uStack_28[1] = *(undefined4 *)(iVar1 + 0xd8);
  uStack_28[2] = *(undefined4 *)(iVar1 + 0xdc);
LAB_00255d28:
  uStack_28[0] = uVar2;
  puStack_1c = ((int *)"");
  sub_main_00178FC0(param_1,uStack_28);
  return;
}

