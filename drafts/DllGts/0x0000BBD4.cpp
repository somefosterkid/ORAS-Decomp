//@flags: fpreg
//! DllGts:0x0000BBD4 sub_DllGts_0000BBD4
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000214(...);
extern "C" Unk_main_vtable_005DCC40 * sub_DllGts_00000294(...);
extern "C" int sub_DllGts_0000030C(...);
extern "C" int sub_DllGts_0000037C(...);
extern "C" int sub_DllGts_000003B4(...);
extern "C" int sub_DllGts_000003BC(...);
extern "C" int sub_DllGts_000003CC(...);
extern "C" undefined4 sub_DllGts_0000D19C(...);
extern "C" void sub_DllGts_0000D210(...);
extern "C" int * sub_DllGts_00016414(...);
extern int data_0000BCD0;
extern int data_0001DD40;
extern int data_0000BCD8;
extern undefined4 data_0000BCDC;
extern undefined4 data_0000BCE0;
extern "C" undefined4 sub_DllGts_0000BBD4(int param_1)
{
  int iVar1;
  Unk_main_vtable_005DCC40 *pUVar2;
  Unk_main_vtable_005DCC40 *pUVar2_c;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sub_DllGts_0000037C(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c),1);
  uStack_28 = 0x1000000;
  sub_DllGts_0000030C(param_1 + 0x28,data_0000BCD0 + -1,0x300000);
  pUVar2 = (Unk_main_vtable_005DCC40 *)
           sub_DllGts_00000294(&data_0001DD40,*(undefined4 *)(param_1 + 0x2c));
  pUVar2_c = pUVar2;
  if (pUVar2_c != (Unk_main_vtable_005DCC40 *)0x0) {
    piVar3 = sub_DllGts_00016414(pUVar2_c,(Unk_main_vtable_005E1930 *)(param_1 + 0x28));
  } else {
    piVar3 = (int *)0x0;
  }
  *(int **)(param_1 + 0x24) = piVar3;
  piVar3[0x1f] = *(int *)(param_1 + 0xc);
  *(int *)(*(int *)(param_1 + 0x24) + 0x90) = param_1;
  sub_DllGts_0000D210(*(undefined4 *)(param_1 + 0x24),0);
  iVar1 = data_0000BCD8;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = 0;
  do {
    puVar4 = (undefined4 *)(iVar1 + uVar5 * 8);
    sub_DllGts_00000214(uVar6,1,*puVar4,puVar4[1]);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 7);
  sub_DllGts_0000D19C(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),param_1 + 8);
  sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x24),0);
  uStack_28 = data_0000BCE0;
  sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x24),0);
  uStack_24 = data_0000BCE0;
  uStack_20 = data_0000BCE0;
  uStack_1c = data_0000BCDC;
  sub_DllGts_000003B4(2,&uStack_28);
  sub_DllGts_000003BC(2,8);
  *(undefined4 *)(param_1 + 0x20) = 0x1c;
  return 2;
}

