//@flags: fpreg
//! 0x00247ECC sub_main_00247ECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D52D4[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00238F30(...);
extern "C" int * sub_main_0023945C(...);
extern "C" void sub_main_002478E0(...);
extern "C" int sub_main_00248F84(...);
extern "C" undefined4 sub_main_00249AD8(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_0056CC5C(...);
static undefined4 sub_main_00247ECC_body(u8 *param_1, undefined4 param_2, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  sub_main_00249AD8(param_1,param_2,*(undefined4 *)(param_1 + 0x40));
  iVar2 = sub_main_00248F84(param_1,(*(uint *)(param_1 + 0x40) & 0x10) >> 4,
                            (*(uint *)(param_1 + 0x40) & 0x20) >> 5);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  if (((iVar2 != 0 && iVar3 != 0) && (iVar3 = sub_main_0018490C(0x2c), iVar3 != 0)) &&
     (piVar4 = (int *)sub_main_0023945C(iVar3,iVar2,*(undefined4 *)(param_1 + 0x1c)),
     uVar1 = ((undefined4)data_005D52D4), piVar4 != (int *)0x0)) {
    while (piVar4[4] != 0) {
      iStack_2c = piVar4[4];
      puVar5 = (undefined4 *)sub_main_002A1348(auStack_28,&iStack_2c);
      *puVar5 = uVar1;
      iVar3 = sub_main_0056CC5C(auStack_28);
      uVar6 = uStack_24;
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      sub_main_002478E0(param_1,uVar6,param_2,1,0);
      sub_main_00238F30(piVar4,k0);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    return 0;
  }
  return 1;
}

extern "C" undefined4 sub_main_00247ECC(u8 *param_1,undefined4 param_2) {
    return sub_main_00247ECC_body(param_1, param_2, 0);
}

