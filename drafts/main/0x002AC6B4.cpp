//! 0x002AC6B4 sub_main_002AC6B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" int sub_main_001464C4(undefined1 *, int);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" undefined4 * sub_main_0020422C(undefined1 *, undefined4 *param_2);
extern "C" int sub_main_00204290(undefined4 *param_1);
extern "C" int sub_main_00205DE8(undefined1 *, int);
extern "C" int sub_main_0020D608(int param_1, undefined1 *, undefined4 *);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined4 sub_main_002A6610(void);
extern "C" undefined4 sub_main_002A9CBC(int param_1);
extern "C" int sub_main_0056CD10(undefined1 *);
extern "C" int sub_main_0056CDC4(undefined1 *);
extern int data_002AC844;
extern undefined4 data_002AC848[];
extern undefined4 data_002AC84C;
extern u8 data_002AC850[];
extern undefined4 data_006699FC[];
extern undefined4 data_002AC854[];
extern undefined4 data_005D52F4[];
extern "C" undefined4 sub_main_002AC6B4(void)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_100 [176];
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 auStack_40 [2];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 auStack_28 [3];
  undefined4 uStack_1c;
  undefined4 auStack_18 [3];
  
  uVar1 = sub_main_002A6610();
  sub_main_001736A0(auStack_28,uVar1);
  auStack_18[0] = 5;
  iVar4 = data_002AC844;
  auStack_18[0] = 5;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(iVar4 + 0xc);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar4 + 8) + iVar2 * 4);
  }
  auStack_40[0] = *puVar3;
  uStack_1c = auStack_40[0];
  puVar3 = (undefined4 *)sub_main_002A1348((undefined4 *)auStack_50,&uStack_1c);
  *(undefined4 * *)puVar3 = data_002AC848;
  iVar4 = sub_main_0056CDC4(auStack_50);
  uVar1 = data_002AC84C;
  if (iVar4 != 0) {
    auStack_40[0] = *(undefined4 *)(data_002AC850 + 4);
    uStack_1c = auStack_40[0];
    puVar3 = (undefined4 *)sub_main_002A1348((undefined4 *)auStack_38,&uStack_1c);
    *(undefined4 * *)puVar3 = data_006699FC;
    iVar4 = sub_main_0056CD10(auStack_38);
    if (iVar4 != 0) {
      auStack_40[0] = 0;
      sub_main_0020422C(auStack_100,auStack_40);
      sub_main_00205DE8(auStack_100,0x20);
      sub_main_001464C4(auStack_100,4);
      sub_main_001464C4(auStack_100,0x1000);
      iVar4 = sub_main_0056CDC4(auStack_50);
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = uStack_4c;
      }
      iVar4 = sub_main_0020D608(uVar5,auStack_100,auStack_18);
      if (iVar4 != 0) {
        iVar4 = sub_main_0056CD10(auStack_38);
        uVar5 = 0;
        if (iVar4 != 0) {
          uVar5 = uStack_34;
        }
        sub_main_002A9CBC(uVar5);
        sub_main_00204290((undefined4 *)auStack_100);
        _ZN22Unk_main_Base_002A146CD1Ev((undefined4 *)auStack_38);
        _ZN22Unk_main_Base_002A146CD1Ev((undefined4 *)auStack_50);
        auStack_28[0] = uVar1;
        sub_main_0017363C(auStack_28);
        return 1;
      }
      sub_main_00204290((undefined4 *)auStack_100);
    }
    _ZN22Unk_main_Base_002A146CD1Ev((undefined4 *)auStack_38);
  }
  _ZN22Unk_main_Base_002A146CD1Ev((undefined4 *)auStack_50);
  auStack_28[0] = uVar1;
  sub_main_0017363C(auStack_28);
  return 0;
}

