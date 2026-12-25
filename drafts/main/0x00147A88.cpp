//@flags: O1
//! 0x00147A88 sub_main_00147A88
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00179F3C(int, Unk_main_vtable_005DF63C *, ushort *);
extern "C" undefined4 sub_main_0017A090(int, Unk_main_vtable_005DF63C *, ushort *);
extern "C" void sub_main_00147A88(int param_1)
{
  ushort *puVar1;
  int iVar2;
  Unk_main_vtable_005DF63C *pUVar3;
  
  iVar2 = 0;
  do {
    pUVar3 = (Unk_main_vtable_005DF63C *)(int)(char)iVar2;
    puVar1 = (ushort *)(param_1 + (int)pUVar3 * 0x14);
    *puVar1 = 0xffff;
    sub_main_00179F3C(0x68a8ec,pUVar3,puVar1);
    puVar1 = (ushort *)(param_1 + (int)pUVar3 * 0x34 + 0x28);
    *puVar1 = 0xffff;
    sub_main_0017A090(0x68a8ec,pUVar3,puVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}

