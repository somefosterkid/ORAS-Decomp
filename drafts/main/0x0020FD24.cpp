//! 0x0020FD24 sub_main_0020FD24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int *);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 *sub_main_001792E0(undefined4 *);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(undefined1 *, int);
extern "C" void sub_main_002391D8(...);
extern "C" undefined4 *sub_main_002394C8(undefined1 *, int, int, int);
extern "C" int *sub_main_004ACA78(undefined1 *);
extern "C" int sub_main_0053AF70(undefined1 *);
extern int data_005D960C;
extern undefined4 data_0060EF28[];
extern u8 data_005D6F64[];
extern undefined4 data_00598E78;
extern int data_005DAC48;
extern undefined4 data_0020FE9C[];
extern int data_0020FEA8;
extern int data_0020FE90;
extern undefined4 data_0020FE94[];
extern u8 data_0020FE98[];
extern undefined4 data_0020FEA0;
extern int data_0020FEA4;
extern "C" void sub_main_0020FD24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int *param_5)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined1 uStack_4c;
  uint uStack_2c;
  undefined4 auStack_28 [4];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_005D960C,3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int * *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int * *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_28,iVar4 + 0x58);
  puVar5 = (undefined4 *)sub_main_002394C8(auStack_70,1,1,0);
  *(undefined4 * *)puVar5 = data_0060EF28;
  uVar2 = *(undefined4 *)(data_005D6F64 + 0x18);
  puVar5 = (undefined4 *)sub_main_001792E0(puVar5 + 0xb);
  *(undefined4 * *)puVar5 = ((undefined4 *)data_005D6F64);
  puVar5[5] = uVar2;
  puVar5[3] = 0;
  sub_main_00238E8C(puVar5 + -0xb,puVar5);
  sub_main_002391D8(puVar5 + -0xb);
  uStack_4c = 0;
  sub_main_002391D8(auStack_70);
  uVar2 = data_00598E78;
  do {
    if (iStack_60 == 0) {
      sub_main_0053AF70(auStack_70);
      auStack_28[0] = ((int)&data_005DAC48);
      sub_main_0017363C(auStack_28);
      return;
    }
    if (param_5 == (int *)0x0) {
LAB_0020fc30:
      piVar6 = (int *)sub_main_004ACA78(auStack_70);
      (**(code **)(*piVar6 + 0x34))(piVar6,*(code **)(*piVar6 + 0x34),param_3,param_4);
    }
    else {
      iVar4 = sub_main_004ACA78(auStack_70);
      uVar1 = *(uint *)(iVar4 + 0x58);
      if ((*(uint *)(iVar4 + 0x58) & 0x3fffff) == 0) {
        sub_main_001788F4(data_0020FEA4,0xd8,uVar2,0);
        uStack_2c = 0;
        uVar1 = uStack_2c;
      }
      uStack_2c = uVar1;
      iVar4 = (**(int *(**)(...))(*param_5 + 0xc))(param_5,&uStack_2c);
      if (iVar4 != 0) goto LAB_0020fc30;
    }
    sub_main_00238F30(auStack_70,0);
  } while( true );
}

