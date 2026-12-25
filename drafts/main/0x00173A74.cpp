//@flags: O2
//! 0x00173A74 sub_main_00173A74
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(...);
extern "C" bool sub_main_00133F58(...);
extern "C" uint sub_main_0016037C(...);
extern "C" Unk_main_vtable_005D79E8 * sub_main_0017E30C(...);
extern Unk_main_vtable_005D79E8 * data_00173BF4;
extern "C" Unk_main_vtable_005D79E8 * sub_main_00173A74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5, undefined4 param_6,int param_7)
{
  int param_7_c = param_7;
  undefined4 uVar1;
  bool bVar2;
  Unk_main_vtable_005D79E8 *pUVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  
  pUVar3 = data_00173BF4;
  if (*(char *)(param_1 + 3) == '\0') {
    bVar2 = sub_main_00133F58();
    if ((bVar2) && (param_7_c == 1)) {
      param_6 = ((int)0xE1A03002);
    }
    sub_main_00133150((byte *)(param_1 + 0xd));
    uStack_38 = 4;
    uStack_34 = ((undefined4)0xE1B01FA0);
    uStack_30 = ((undefined4)0x1BFFB1C7);
    uStack_2c = ((undefined4)0xE2840018);
    auStack_28[0] = 0;
    pUVar3 = (Unk_main_vtable_005D79E8 *)
             sub_main_0017E30C(param_1 + 4,&uStack_38,((int)0xE92D4010),auStack_28,param_4 + param_5,
                               param_6,param_7_c,0);
    if ((((uint)pUVar3 & 0x7e00000) != 0x600000) && ((int)pUVar3 < 0)) {
      sub_main_0016037C(pUVar3);
    }
    if (((uint)pUVar3 & 0x80000000) == 0) {
      param_1[8] = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      uVar1 = ((undefined4)0xE3510000);
      param_1[9] = 0;
      param_1[10] = param_2;
      param_1[0xb] = param_3;
      *(bool *)uVar1 = param_7_c == 0;
      *param_1 = 0;
      param_1[1] = 0;
      *(char *)(param_1 + 0xc) = (char)param_7_c;
    }
    else {
      param_1[0xf] = 0xffffffff;
    }
  }
  return pUVar3;
}

