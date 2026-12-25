//@flags: O2
//! 0x00139A20 sub_main_00139A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006173F0[];
extern "C" undefined4 sub_main_001287EC(...);
extern "C" int sub_main_0012BB30(...);
extern "C" void sub_main_001379E0(...);
extern "C" void sub_main_00139DA4(...);
extern "C" void sub_main_0013F758(...);
extern "C" undefined2 sub_main_00139A20(u8 *param_1,u8 *param_2,uint param_3)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar5 = *(ushort **)(iVar2 + 0x18);
  if (!(param_3 < puVar5[1])) {
    if (*(char *)(param_2 + 0xc) != '\0') {
      **(undefined2 **)(param_2 + 4) = 0;
      *(undefined2 *)(param_2 + 10) = 0;
    }
    return 0;
  }
  else {
    uVar3 = *(uint *)(data_006173F0 + 100);
    if (*puVar5 <= uVar3) {
      uVar3 = 0;
    }
    uVar3 = uVar3 & 0xff;
    if ((*(uint *)(iVar2 + 0x14) != uVar3) &&
       (*(uint *)(iVar2 + 0x14) = uVar3, *(char *)(iVar2 + 0xc) != '\0')) {
      iVar6 = *(int *)(iVar2 + 8);
      iVar8 = *(int *)(puVar5 + uVar3 * 2 + 6);
      uVar9 = *(undefined4 *)(iVar2 + 0x10);
      if (iVar6 == 0) {
        *(int *)(iVar2 + 0x1c) = (int)puVar5 + iVar8;
      }
      else {
        sub_main_001379E0(iVar6,uVar9,iVar8,param_3,param_3);
        sub_main_001287EC(iVar6,4,*(undefined4 *)(iVar2 + 0x1c));
        sub_main_001379E0(iVar6,uVar9,iVar8);
        sub_main_001287EC(iVar6,**(undefined4 **)(iVar2 + 0x1c));
      }
    }
    iVar6 = param_3 * 8 + 4;
    if (*(char *)(iVar2 + 0xc) == '\0') {
      sub_main_001379E0(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
                        *(int *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x14) * 4 + 0xc) + iVar6)
      ;
      sub_main_001287EC(*(undefined4 *)(iVar2 + 8),8,iVar2 + 0x20);
      piVar7 = (int *)(iVar2 + 0x20);
    }
    else {
      piVar7 = (int *)(*(int *)(iVar2 + 0x1c) + iVar6);
    }
    if (*(char *)(iVar2 + 0xc) == '\0') {
      uVar1 = *(ushort *)(piVar7 + 1);
      piVar4 = *(int **)(iVar2 + 4);
      iVar6 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      iVar6 = sub_main_0012BB30(piVar4,(uint)uVar1 << 1,-iVar6,1);
      if (iVar6 != 0) {
        sub_main_001379E0(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
                          *piVar7 + *(int *)(*(int *)(iVar2 + 0x18) +
                                            *(int *)(iVar2 + 0x14) * 4 + 0xc));
        sub_main_001287EC(*(undefined4 *)(iVar2 + 8),(uint)uVar1 << 1,iVar6);
        sub_main_0013F758(iVar2,iVar6,(short)piVar7[1],param_3,param_2);
        sub_main_00139DA4(iVar6);
      }
    }
    else {
      sub_main_0013F758(iVar2,*piVar7 + *(int *)(iVar2 + 0x1c),(short)piVar7[1],param_3,param_2);
    }
    return *(undefined2 *)((int)piVar7 + 6);
  }
}

