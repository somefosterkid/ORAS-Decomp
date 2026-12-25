//! 0x002481E8 sub_main_002481E8
#include "types.h"
#include "Unk_main_vtable_005D52D4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_00238F30(...);
extern "C" int * sub_main_0023945C(...);
extern "C" void sub_main_002478E0(...);
extern "C" int sub_main_00248F84(...);
extern "C" undefined4 sub_main_00249A10(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_0056CC5C(...);
extern int data_005D52D4;
extern int data_005D50E4;
extern "C" undefined4 sub_main_002481E8(Unk_main_vtable_005D52D4 *param_1,Unk_main_vtable_005DAC48 *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar3_c;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iStack_2c[3];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  sub_main_00249A10(param_1,param_2,*(undefined4 *)(param_1->unk_4 + 0x3c));
  iVar1 = sub_main_00248F84(param_1,(*(uint *)(param_1->unk_4 + 0x3c) & 0x40) >> 6,
                            (*(uint *)(param_1->unk_4 + 0x3c) & 0x80) >> 7);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1->unk_4 + 0xc);
  }
  if (((iVar1 != 0 && iVar2 != 0) && (iVar2 = sub_main_0018490C(0x2c), iVar2 != 0)) &&
     (piVar3 = (int *)sub_main_0023945C(iVar2,iVar1,*(undefined4 *)(param_1->unk_4 + 0xc)),
     piVar3 != (int *)0x0)) {
    while (piVar3[4] != 0) {
      iStack_2c[0] = piVar3[4];
piVar3_c = piVar3;
      puVar4 = (undefined4 *)sub_main_002A1348(auStack_28,&iStack_2c[0]);
      *(int * *)puVar4 = &data_005D52D4;
      iVar2 = sub_main_0056CC5C(auStack_28);
      uVar5 = uStack_24;
      if (iVar2 == 0) {
        uVar5 = 0;
      }
      sub_main_002478E0(param_1,param_2,uVar5,1,0);
      sub_main_00238F30(piVar3,0);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
    }
    if (piVar3_c != (int *)0x0) {
      (**(code **)(*piVar3_c + 4))(piVar3_c);
    }
  }
  return 1;
}

