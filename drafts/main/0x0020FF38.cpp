//! 0x0020FF38 sub_main_0020FF38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D52F4[];
extern u8 data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_001191FC(undefined1 *);
extern "C" int sub_main_00170E90(u8 *, int, int);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(uint *, uint *);
extern "C" uint sub_main_0021D38C(int, int);
extern "C" void sub_main_00257FE0(uint *, int, int);
extern "C" undefined4 *sub_main_002A1348(undefined1 *, uint *);
extern "C" bool sub_main_004B14CC(int);
extern "C" int sub_main_0056CDC4(undefined1 *);
extern "C" void sub_main_0020FF38(uint *param_1,u8 *param_2,u8 *param_3,uint param_4,int param_5,uint param_6, int param_7,uint param_8)
{
  uint param_4_c = param_4;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int ua_r11;
  uint uStack_60;
  uint uStack_58;
  int iStack_4c;
  uint uStack_3c;
  uint uStack_38;
  
  if (param_7 != 0) {
    if (param_5 == 1) {
      uVar1 = *(uint *)(param_2 + 100);
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x68);
    }
    if (param_8 <= uVar1) {
      undefined1 auStack_34 [16];
      uint uStack_40;
      undefined1 auStack_50 [4];
      uint uStack_54;
      uint uStack_5c;
      if (*(int *)(param_2 + 0x5c) == 0) {
        uStack_60 = ((uint)0x80010011);
        sub_main_00173464(param_1,&uStack_60);
        return;
      }
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(((int)data_0066AB78),0xd,uVar2);
      if (iVar3 != 0) {
        ua_r11 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 == 0 || ua_r11 == 0) {
        uStack_60 = ((uint)0x80050001);
        sub_main_00173464(param_1,&uStack_60);
        return;
      }
      sub_main_001191FC(auStack_34);
      uStack_60 = param_4_c;
      puVar4 = (undefined4 *)sub_main_002A1348(auStack_50,&uStack_60);
      *(undefined4 * *)puVar4 = ((undefined4 *)data_005D52F4);
      iVar3 = sub_main_0056CDC4(auStack_50);
      if (iVar3 == 0) {
        uStack_60 = ((uint)0x8005001D);
        sub_main_00173464(&uStack_5c,&uStack_60);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
        *param_1 = uStack_5c;
        param_1[1] = uStack_58;
        param_1[2] = uStack_54;
        return;
      }
      iVar5 = sub_main_0056CDC4(auStack_50);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = iStack_4c;
      }
      if ((*(int **)(iVar3 + 0x120) == (int *)0x0) ||
         (iVar3 = (**(code **)(**(int **)(iVar3 + 0x120) + 0x2c))(*(int **)(iVar3 + 0x120)), iVar3 == 0)) {
        iVar5 = sub_main_0056CDC4(auStack_50);
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = iStack_4c;
        }
        sub_main_004B14CC(iVar3);
        uStack_54 = ((uint)0x80050002);
        sub_main_00173464(&uStack_60,&uStack_54);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
        uStack_40 = uStack_60;
        uStack_3c = uStack_5c;
        uStack_38 = uStack_58;
      }
      else {
        iVar5 = sub_main_0056CDC4(auStack_50);
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = iStack_4c;
        }
        uVar1 = (**(code **)(**(int **)(iVar3 + 0x120) + 0x18))(*(int **)(iVar3 + 0x120));
        if (uVar1 < param_6) {
          uStack_60 = ((uint)0x8005001E);
          sub_main_00173464(&uStack_5c,&uStack_60);
          _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
          *param_1 = uStack_5c;
          param_1[1] = uStack_58;
          param_1[2] = uStack_54;
          return;
        }
        uVar1 = 0;
        if (param_3 != 0) {
          uVar1 = *(uint *)(param_3 + 0x44);
          iVar5 = sub_main_0056CDC4(auStack_50);
          iVar3 = 0;
          if (iVar5 != 0) {
            iVar3 = iStack_4c;
          }
          sub_main_00170E90(param_3,*(undefined4 *)(iVar3 + 0x120),0);
        }
        if (param_5 == 1) {
          iVar5 = sub_main_0056CDC4(auStack_50);
          iVar3 = 0;
          if (iVar5 != 0) {
            iVar3 = iStack_4c;
          }
          uVar6 = sub_main_0021D38C(*(undefined4 *)(iVar3 + 0x120),param_6);
          if (*(uint *)(param_2 + 0x60) <= uVar6) {
            uStack_60 = ((uint)0x8005001C);
            sub_main_00173464(&uStack_5c,&uStack_60);
            _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
            *param_1 = uStack_5c;
            param_1[1] = uStack_58;
            param_1[2] = uStack_54;
            return;
          }
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        iVar5 = sub_main_0056CDC4(auStack_50);
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = iStack_4c;
        }
        uStack_60 = param_8;
        uStack_58 = param_6;
        uStack_5c = uVar6;
        uStack_54 = uVar1;
        sub_main_00257FE0(&uStack_40,*(undefined4 *)(iVar3 + 0x120),param_7);
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
      }
      *param_1 = uStack_40;
      param_1[1] = uStack_3c;
      param_1[2] = uStack_38;
      return;
    }
  }
  uStack_60 = ((uint)0x8001000A);
  sub_main_00173464(param_1,&uStack_60);
  return;
}

