//@flags: fpreg
//! 0x0029B7D8 sub_main_0029B7D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017660C(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_00204CC0(...);
extern "C" void sub_main_0029B404(...);
extern "C" void sub_main_002A5C8C(...);
extern "C" undefined4 sub_main_004AACE8(...);
extern "C" uint sub_main_004AADC4(...);
extern "C" int sub_main_004AC914(...);
extern u32 data_005ABA28[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0029B7D8(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *puStack_2c;
  undefined4 auStack_28 [5];
  
  { u8 *sb0 = param_1 + 0x158; iVar1 = sub_main_004AC914(*(undefined4 *)(sb0 + 0x38));
  if (*(int *)(iVar1 + 0x1c) != 2) {
    if (*(char *)(param_1 + 0xf0) != '\x02') {
      sub_main_0029B404(param_1,*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
                        *(undefined4 *)(param_1 + 0x120));
      return;
    }
    auStack_40[0] = 0;
    iVar1 = sub_main_0017660C(param_1 + 0x158,auStack_40);
    if (iVar1 != 0) {
      sub_main_0029B404(param_1,*(undefined4 *)(sb0 + 0x0),*(undefined4 *)(sb0 + 0x4),
                        *(undefined4 *)(sb0 + 0x8));
      return;
    }
  }
  sub_main_00204CC0(param_1 + 0x194,*(undefined4 *)(*(int *)(*(int *)(sb0 + 0x38) + 0x78) + 0x10)
                   );
  iVar1 = sub_main_0018BF44();
  sub_main_001736A0(auStack_28,iVar1 + 0x58);
  for (piVar4 = (int *)**(int **)(iVar1 + 0x44); piVar4 != (int *)*(int *)(iVar1 + 0x44);
      piVar4 = (int *)*piVar4) {
    uVar2 = sub_main_004AADC4(piVar4 + 2);
    if ((uVar2 & 2) == 0) {
      uVar3 = sub_main_004AACE8(param_1 + 0x194);
      sub_main_00204CC0(piVar4 + 2,uVar3);
    }
  }
  uVar3 = sub_main_0018BF44();
  sub_main_002A5C8C(uVar3,param_1 + 0x194);
  (**(code **)(**(int **)(sb0 + 0x38) + 0xc))(*(int **)(sb0 + 0x38)); }
  uStack_34 = *data_005ABA28;
  uStack_30 = data_005ABA28[1];
  puStack_2c = ((int *)"");
  uStack_38 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,&uStack_38);
  auStack_28[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_28);
  return;
}

