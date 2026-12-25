//@flags: fpreg
//! 0x00248CB8 sub_main_00248CB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00238F30(...);
extern "C" int * sub_main_0023945C(...);
extern "C" void sub_main_002478E0(...);
extern "C" int sub_main_00248F84(...);
extern "C" void sub_main_002A1120(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_0056CC5C(...);
extern undefined4 data_00248E84;
extern undefined4 data_00248E88;
template <class P> static inline int ihvc_ub_main_00248CB8_4_c(P p) { return (**(code **)(*p + 4))(p); }
extern "C" void sub_main_00248CB8(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  int aiStack_48 [2];
  undefined1 auStack_40 [28];
  
  iVar3 = sub_main_00248F84(param_1,(*(uint *)(param_1 + 0x40) & 0x40) >> 6,
                            (*(uint *)(param_1 + 0x40) & 0x80) >> 7);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 0x10);
  }
  if (((iVar3 != 0 && iVar4 != 0) && (iVar4 = sub_main_0018490C(0x2c), iVar4 != 0)) &&
     (piVar5 = (int *)sub_main_0023945C(iVar4,iVar3,*(undefined4 *)(param_1 + 0x10)),
     uVar2 = data_00248E88, uVar1 = data_00248E84, piVar5 != (int *)0x0)) {
    while (piVar5[4] != 0) {
      aiStack_48[0] = piVar5[4];
     puVar6 = (undefined4 *)sub_main_002A1348(auStack_40,aiStack_48);
      uVar2_c = uVar2;
      *puVar6 = uVar1;
      iVar3 = sub_main_00248F84(param_1,(*(uint *)(param_1 + 0x40) & 0x10) >> 4,
                                (*(uint *)(param_1 + 0x40) & 0x20) >> 5);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_1 + 0x1c);
      }
      if (((iVar3 != 0 && iVar4 != 0) && (iVar4 = sub_main_0018490C(0x2c), iVar4 != 0)) &&
         (piVar7 = (int *)sub_main_0023945C(iVar4,iVar3,*(undefined4 *)(param_1 + 0x1c)),
         piVar7 != (int *)0x0)) {
        while (piVar7[4] != 0) {
          uStack_58 = uVar2_c;
          uStack_4c = 1;
          uStack_54 = 0;
          iStack_50 = piVar7[4];
          sub_main_002A1120(&uStack_58);
          uStack_58 = uVar1;
          iVar4 = sub_main_0056CC5C(&uStack_58);
          uVar8 = uStack_54;
          if (iVar4 == 0) {
            uVar8 = 0;
          }
          sub_main_0056CC5C(auStack_40);
          sub_main_002478E0(param_1,uVar8);
          sub_main_00238F30(piVar7,0);
          _ZN22Unk_main_Base_002A146CD1Ev(&uStack_58);
        }
        if (piVar7 != (int *)0x0) {
          ihvc_ub_main_00248CB8_4_c(piVar7);
        }
      }
      sub_main_00238F30(piVar5,0);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
    }
    if (piVar5 != (int *)0x0) {
      ihvc_ub_main_00248CB8_4_c(piVar5);
    }
  }
  return;
}

