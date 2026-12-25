//! 0x00277C20 sub_main_00277C20
#include "types.h"
#include "main/Unk_163EB4.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int FUN_0029f40c(...);
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_00171FCC(...);
extern "C" Unk_163EB4 * sub_main_00173464(...);
extern "C" bool sub_main_0017660C(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern int data_00277B60;
extern int data_00277B68;
extern undefined4 data_00277B6C;
extern "C" void sub_main_00277C20(Unk_main_vtable_005D66D0 *param_1)
{
  bool bVar1;
  bool bVar1_c;
  int iVar2;
  Unk_163EB4 *src;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint auStack_48 [3];
  byte abStack_3c [4];
  undefined4 auStack_38[3];
  int *puStack_2c;
  undefined4 auStack_28 [4];
  
  if (!(*(char *)&param_1->m_120 == '\x02')) {
    uVar5 = 3;
    uVar4 = param_1->m_14c;
    uVar6 = param_1->m_150;
    FUN_0029f40c(param_1);
    iVar2 = sub_main_0017F058(0, 0);
    iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),param_1->m_68);
    auStack_48[0] = uVar6;
  } else {
    abStack_3c[0] = 1;
    bVar1 = sub_main_0017660C((byte *)param_1->m_1a8,abStack_3c);
    bVar1_c = bVar1;
    if (bVar1_c) {
      auStack_28[0] = data_00277B60;
      src = (Unk_163EB4 *)sub_main_00173464(auStack_48,auStack_28);
      sub_main_00163EB4((Unk_163EB4 *)param_1->m_1a8,src);
      auStack_38[1] = *((u32 *)0xE8900060U);
      auStack_38[2] = ((u32 *)0xE8900060U)[1];
      puStack_2c = &data_00277B68;
      auStack_38[0] = data_00277B6C;
      sub_main_00178FC0(param_1, (int)auStack_38, 0);
      return;
    }
    uVar5 = *(undefined1 *)&param_1->m_120;
    uVar3 = param_1->m_148;
    uVar4 = param_1->m_14c;
    uVar6 = param_1->m_150;
    FUN_0029f40c(param_1);
    iVar2 = sub_main_0017F058();
    iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),param_1->m_68);
    auStack_48[0] = uVar6;
  }
  if (iVar2 == 0) {
    return;
  }
  auStack_48[1] = 1;
  sub_main_00178584(iVar2,uVar5,(param_1->m_148),uVar4);
  return;
}

