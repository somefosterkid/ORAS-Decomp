//! 0x001D0130 sub_main_001D0130
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D17F8(int, int * *, undefined4 *);
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 sub_main_001D1DD8(...);
extern u8 data_005AFDE4[];
extern u32 * data_0061E680;
static undefined4 sub_main_001D0130_body(int param_1, s32 k0) {
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uStack_20;
  int *piStack_1c;
  
  if (param_1 != 0) {
    sub_main_001D1DD8(9,0x1a,((undefined4)data_005AFDE4),((int)0x15B));
    iVar3 = *(int *)(param_1 + 0x194) + -1;
    *(int *)(param_1 + 0x194) = iVar3;
    uVar2 = ((undefined4)0x163);
    uVar1 = ((undefined4)data_005AFDE4);
    if (iVar3 == *(int *)(param_1 + 0x198)) {
      if (*data_0061E680 == param_1) {
        *data_0061E680 = 0;
      }
      sub_main_001D1DD8(10,0x1a,uVar1,uVar2);
      uStack_20 = *(undefined4 *)(param_1 + 4);
      uVar7 = *(uint *)(param_1 + 400);
      while (iVar3 = sub_main_001D17F8(uStack_20,&piStack_1c,&uStack_20), iVar3 == 0) {
        iVar3 = param_1 + *piStack_1c * 8;
        piVar6 = (int *)(iVar3 + 8);
        piVar5 = (int *)*piVar6;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))(piVar5);
          *piVar6 = 0;
        }
        if ((code *)piStack_1c[5] != (code *)0x0) {
          piVar5 = piStack_1c;
          if ((uVar7 & 1) != 0) {
            piVar5 = (int *)0x0;
          }
          (*(code *)piStack_1c[5])(*(undefined4 *)(param_1 + 4),piVar5,iVar3 + 0xc);
        }
      }
      iVar3 = k0;
      do {
        iVar4 = param_1 + iVar3 * 8;
        if (((uVar7 & 1) == 0) && (*(int *)(iVar4 + 0xc) != 0)) {
          sub_main_001D1DC8();
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x31);
      sub_main_001D1DC8(param_1);
    }
    else {
      sub_main_001D1DD8(10,0x1a,((undefined4)data_005AFDE4),0x170);
    }
  }
  return 0;
}

extern "C" undefined4 sub_main_001D0130(int param_1) {
    return sub_main_001D0130_body(param_1, 0);
}

