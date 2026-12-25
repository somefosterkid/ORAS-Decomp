//@flags: O2
//! 0x0026F28C sub_main_0026F28C
#include "types.h"
#include "Unk_main_vtable_005D631C.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D76B0.h"
#include "Unk_main_vtable_005D7A08.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0029F5F8P15Unk_ReplyWaiter(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" void sub_main_00234A9C(int param_1, Unk_main_vtable_005D76B0 *);
extern "C" int sub_main_0026EF4C(...);
extern "C" void sub_main_0029F56C(Unk_main_vtable_005D7A08 *, undefined4 param_2);
extern "C" bool sub_main_0056CDC4(int param_1);
extern int data_0026F348;
extern int data_005D66D0;
extern "C" void sub_main_0026F28C(Unk_main_vtable_005D7A08 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_20[4];
  
  if (param_1->m_7c == 0) {
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC((int)(&data_0066AB78),4,uVar2);
    sub_main_00234A9C((int)(*(Unk_main_vtable_005D631C **)(iVar3 + 0x1c)),
                      (Unk_main_vtable_005D76B0 *)param_1);
    param_1->m_7c = 1;
  }
  bVar1 = sub_main_0056CDC4((int)(param_1->unk_69 + 3));
  iVar3 = 0;
  if (bVar1) {
    iVar3 = *(int *)(param_1->unk_69 + 7);
  }
  if ((~*(ushort *)(iVar3 + 0x30) & 1) != 0) {
    *(code * *)((u8 *)puStack_20 + 4) = sub_main_0026EF4C;
    *(undefined4 *)((u8 *)puStack_20 + 8) = 0;
    puStack_20[0] = (undefined *)(&data_005D66D0);
    puStack_20[3] = (undefined *)(&data_0026F348);
    sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_20[0]);
    sub_main_0029F56C(param_1,100);
    return;
  }
  _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
  return;
}

