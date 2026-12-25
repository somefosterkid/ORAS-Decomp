//@flags: fpreg
//! 0x0022CB48 sub_main_0022CB48
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_00178848(...);
extern "C" int sub_main_0017E9BC(...);
extern "C" int sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(int, int);
extern "C" int sub_main_0022C84C(...);
extern int data_0059CFB8;
extern int data_0059CED0;
extern "C" void sub_main_0022CB48(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  undefined8 uVar2;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_28;
  int *puStack_24;
  undefined4 uStack_20;
  
  sub_main_0017E9BC(&param_1->m_7c, 0, 0);
  iVar1 = sub_main_0017F058(0, 0);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),param_1->m_68);
  if (iVar1 == 0) {
    uStack_28 = 0x80010001;
    puStack_24 = &data_0059CED0;
    uStack_20 = 0x6f;
    if (param_1->m_6c == (Unk_main_vtable_005DAC48 *)0x80010001) {
      uVar2 = 0x22c8cc;
      sub_main_00178848(&uStack_38, *(u32 *)((u8 *)param_1 + 0x6C), 0, 0x6F);
      param_1->m_40 = uStack_38;
      param_1->m_44 = uStack_34;
      param_1->m_50 = (float)uVar2;
      param_1->m_54 = (float)((ulonglong)uVar2 >> 0x20);
      param_1->m_58 = (uint)&data_0059CFB8;
    }
    else {
      uStack_28 = 0x80010004;
      sub_main_0022C84C(param_1,&uStack_28, 0, 0x6F);
    }
  }
  else if (param_1->m_6c == (Unk_main_vtable_005DAC48 *)0x80010001) {
    sub_main_00133948(param_1,1);
    param_1->m_24 = 10;
  }
  else {
    sub_main_0022C84C(param_1,&param_1->m_6c, 0, 0x6F);
  }
  sub_main_0017EA10(&param_1->m_7c, 0);
  return;
}

