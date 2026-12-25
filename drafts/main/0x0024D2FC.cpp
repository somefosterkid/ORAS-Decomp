//@flags: fpreg
//! 0x0024D2FC sub_main_0024D2FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_002432C4(int param_1,uint *param_2);
extern "C" int sub_main_00244264(...);
extern "C" void sub_main_0024539C(undefined4 param_1,int param_2,undefined4 param_3,uint param_4);
extern "C" void sub_main_00271D68(...);
extern "C" undefined4 * sub_main_002A1400(...);
extern "C" int sub_main_0056CDC4(...);
extern u8 data_005D4FDC[];
extern undefined4 data_005D52F4[];
extern u8 data_005D8248[];
extern u8 data_005DAC48[];
extern u8 data_006699FC[];
extern int data_005DAD0C;
extern "C" void sub_main_0024D2FC(undefined4 *param_1,u8 *param_2,undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [7];
  undefined1 auStack_90 [18];
  undefined2 uStack_7e;
  undefined1 uStack_7b;
  undefined1 auStack_78 [4];
  int iStack_74;
  undefined4 auStack_64 [3];
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  uVar4 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_005DAD0C,3,uVar4);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    iVar6 = *(int *)(iVar6 + 0xc);
  }
  else {
    iVar6 = 0;
  }
  sub_main_001736A0(auStack_64,iVar6 + 0x58);
  puVar7 = (undefined4 *)sub_main_002A1400(auStack_78,param_2 + 0x68);
  *(undefined4 * *)puVar7 = data_005D52F4;
  iVar6 = sub_main_0056CDC4(auStack_78);
  uVar1 = ((undefined4)data_005DAC48);
  uVar4 = ((undefined4)0x80060001);
  if (iVar6 != 0) {
    iVar5 = sub_main_0056CDC4(auStack_78);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = iStack_74;
    }
    if ((~*(ushort *)(iVar6 + 0x30) & 1) == 0) {
      uStack_48 = *(undefined4 *)(param_2 + 0x70);
      uVar8 = *(undefined4 *)(param_2 + 0x7c);
      iVar5 = sub_main_002432C4(uVar8,&uStack_48);
      iVar6 = ((int)data_006699FC);
      if (iVar5 == 0) {
        uStack_30 = *(undefined4 *)(param_2 + 0x70);
        iVar5 = sub_main_00171F48();
        if (iVar5 == 0) {
          puVar7 = (undefined4 *)(iVar6 + 0xc);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(iVar6 + 8) + iVar5 * 4);
        }
        uStack_34 = *puVar7;
        uStack_b8 = 1;
        uStack_b4 = 1;
        sub_main_00271D68(&uStack_b0,&uStack_34,uVar8,&uStack_30);
        uStack_7b = 0;
        uStack_7e = *(undefined2 *)(param_2 + 0x60);
        iVar6 = sub_main_00244264(uVar8,&uStack_b0);
        uVar3 = ((undefined4)&data_005DAD0C);
        uVar2 = ((undefined4)data_005D4FDC);
        uVar8 = ((undefined4)data_005D8248);
        if (iVar6 != 0) {
          uStack_b0 = ((undefined4)data_005D8248);
          iVar6 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
          *(undefined4 *)(iVar6 + -0x20) = uVar2;
          iVar6 = _ZN22Unk_main_Base_002A146CD1Ev(iVar6 + -0x10);
          *(undefined4 *)(iVar6 + -0x10) = uVar3;
          goto LAB_0024d290;
        }
        auStack_2c[0] = uVar4;
        sub_main_00173464(auStack_44,auStack_2c);
        uStack_b0 = uVar8;
        iVar6 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
        *(undefined4 *)(iVar6 + -0x20) = uVar2;
        iVar6 = _ZN22Unk_main_Base_002A146CD1Ev(iVar6 + -0x10);
        *(undefined4 *)(iVar6 + -0x10) = uVar3;
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_78);
        auStack_64[0] = uVar1;
        sub_main_0017363C(auStack_64);
        puVar7 = auStack_44;
      }
      else {
LAB_0024d290:
        sub_main_0024539C(*(int *)(param_2 + 0x7c),*(int *)(param_2 + 0x7c) + 0x34,param_3,1);
        uStack_38 = ((undefined4)0x10001);
        sub_main_00173464(auStack_58,&uStack_38);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_78);
        auStack_64[0] = uVar1;
        sub_main_0017363C(auStack_64);
        puVar7 = auStack_58;
      }
      uStack_b8 = *puVar7;
      uStack_b4 = puVar7[1];
      uStack_b0 = puVar7[2];
      goto LAB_0024d324;
    }
  }
  auStack_ac[0] = uVar4;
  sub_main_00173464(&uStack_b8,auStack_ac);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_78);
  auStack_64[0] = uVar1;
  sub_main_0017363C(auStack_64);
LAB_0024d324:
  *param_1 = uStack_b8;
  param_1[1] = uStack_b4;
  param_1[2] = uStack_b0;
  return;
}

