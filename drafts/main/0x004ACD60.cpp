//! 0x004ACD60 sub_main_004ACD60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_00217760(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" int sub_main_00217A20(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_0023945C(...);
extern "C" undefined4 sub_main_0029FC10(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACCE8(...);
extern undefined4 data_004ACFD4;
extern undefined4 data_004ACFD8;
extern undefined4 data_004ACFDC;
extern int data_004AD004;
extern int data_004AD008;
extern "C" void sub_main_004ACD60(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_268 [532];
  undefined4 auStack_54 [2];
  undefined1 auStack_4c [4];
  int iStack_48;
  int iStack_44;
  undefined1 uStack_30;
  undefined4 auStack_28 [2];
  
  iVar5 = sub_main_004ACCE8();
  uVar4 = data_004ACFDC;
  uVar3 = data_004ACFD8;
  uVar2 = data_004ACFD4;
  if (iVar5 != 0) {
    bVar1 = true;
    sub_main_002178E4(auStack_268);
    sub_main_00217A20(auStack_268,((int *)"\t"));
    sub_main_0023945C(auStack_54,param_1 + 0x34,0);
    uStack_30 = 0;
    sub_main_002391D8(auStack_54);
    for (;;) { if (iStack_44 == 0) break; 
      bVar1 = false;
      sub_main_00217A20(auStack_268,((int *)" "));
      uVar6 = sub_main_0029FC10();
      iVar5 = iStack_48;
      if (iStack_44 == 0) {
        sub_main_001788F4(data_004AD004,uVar2,0xa0000007,0);
        iVar5 = 0;
      }
      uVar7 = *(uint *)(iVar5 + 0x58);
      if ((uVar7 & 0x3fffff) == 0) {
        sub_main_001788F4(data_004AD008,0xd8,uVar3,0);
        uVar7 = 0;
      }
      sub_main_00217760(uVar6,uVar7);
      sub_main_00238F30(auStack_54,0);
    }
    if (bVar1) {
      sub_main_00217A20(auStack_268,((int *)" "));
    }
    auStack_54[0] = uVar4;
    sub_main_002392E0(auStack_54,0);
    auStack_28[0] = 0;
    sub_main_002A1704(auStack_4c,auStack_28);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_4c);
    sub_main_00217954(auStack_268);
  }
  sub_main_002178E4(auStack_268);
  sub_main_00217A20(auStack_268,((int *)"\t"));
  sub_main_0023945C(auStack_54,param_1 + 0x5c,0);
  uStack_30 = 0;
  sub_main_002391D8(auStack_54);
  for (;;) { if (iStack_44 == 0) break; 
    sub_main_00217A20(auStack_268,((int *)" "));
    uVar6 = sub_main_0029FC10();
    iVar5 = iStack_48;
    if (iStack_44 == 0) {
      sub_main_001788F4(data_004AD004,uVar2,0xa0000007,0);
      iVar5 = 0;
    }
    uVar7 = *(uint *)(iVar5 + 0x58);
    if ((uVar7 & 0x3fffff) == 0) {
      sub_main_001788F4(data_004AD008,0xd8,uVar3,0);
      uVar7 = 0;
    }
    sub_main_00217760(uVar6,uVar7);
    sub_main_00238F30(auStack_54,0);
  }
  auStack_54[0] = uVar4;
  sub_main_002392E0(auStack_54,0);
  auStack_28[0] = 0;
  sub_main_002A1704(auStack_4c,auStack_28);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_4c);
  sub_main_00217954(auStack_268);
  return;
}

