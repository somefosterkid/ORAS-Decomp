//! 0x0028A5AC sub_main_0028A5AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_00204CC0(...);
extern "C" int sub_main_004AACE8(...);
extern "C" uint sub_main_004AADC4(...);
extern undefined4 data_005ABA68[];
extern u32 data_005ABA70[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0028A5AC(u8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_28[5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  undefined4 uStack_28_s;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x70) + 0x10);
  if ((iVar6 != 0) && (iVar2 = sub_main_0018BF44(), iVar2 != 0)) {
    iVar2 = sub_main_0018BF44();
    sub_main_001736A0(&uStack_28[0],iVar2 + 0x58);
    piVar7 = (int *)**(undefined4 **)(iVar2 + 0x44);
    for (;;) { if (!(piVar5 = piVar7, piVar5 != *(int **)(iVar2 + 0x44))) break; 
      iVar3 = sub_main_004AACE8(piVar5 + 2);
      if (iVar3 == iVar6) {
        uVar4 = sub_main_004AADC4(piVar5 + 2);
        if ((uVar4 & 2) == 0) {
          sub_main_00204CC0(piVar5 + 2,0);
          goto LAB_0028a4ec;
        }
        piVar7 = *(int **)(iVar2 + 0x44);
        if (piVar5 != *(int **)(iVar2 + 0x44)) {
          piVar7 = (int *)*piVar5;
          *(int **)piVar5[1] = piVar7;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + -1;
          (**(code **)piVar5[2])(piVar5 + 2);
          *piVar5 = *(int *)(iVar2 + 0x8c);
          *(int **)(iVar2 + 0x8c) = piVar5;
        }
      }
      else {
LAB_0028a4ec:
        piVar7 = (int *)*piVar5;
      }
    }
    uStack_28[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(&uStack_28[0]);
  }
  uStack_28_s = ((undefined4)data_005D66D0);
  iVar6 = *(int *)(*(int *)(param_1 + 0x70) + 0x24);
  if (iVar6 == 0) {
    uStack_24 = *data_005ABA70;
    uStack_20 = data_005ABA70[1];
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x24) = 0;
    puVar1 = data_005ABA68;
    *(int *)(param_1 + 0x74) = iVar6;
    uStack_24 = *puVar1;
    uStack_20 = puVar1[1];
  }
  puStack_1c = ((int *)"");
  sub_main_00178FC0(param_1,&uStack_28[0]);
  return;
}

