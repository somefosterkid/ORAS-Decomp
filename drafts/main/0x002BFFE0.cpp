//! 0x002BFFE0 sub_main_002BFFE0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DAFCC.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte *sub_main_002BAFF0(void *, int);
extern "C" undefined4 sub_main_002BAFFC(Unk_main_vtable_005DAE24 *);
extern "C" int sub_main_002BB100(...);
extern "C" undefined4 * sub_main_002BB11C(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4, undefined1 param_5,undefined2 param_6);
extern "C" undefined4 sub_main_002BBBDC(int *param_1, undefined4 param_2, Unk_main_vtable_005DAE24 *);
extern "C" undefined8 sub_main_002BDCD8(int param_1, Unk_main_vtable_005E1930 *);
extern "C" undefined4 sub_main_002BFFE0(Unk_main_vtable_005DAFCC *param_1,void *param_2)
{
  byte *src;
  undefined4 uVar1;
  undefined8 uVar2;
  Unk_main_vtable_005DAE24 UStack_600;
  
  uVar2 = sub_main_002BDCD8((int)param_1->m_1184,
                            (Unk_main_vtable_005E1930 *)(uint)*(ushort *)((int)param_2 + 0x5e6));
  uVar1 = _sub_main_002C0078;
  if ((Unk_main_vtable_005E1930 *)uVar2 != (Unk_main_vtable_005E1930 *)0x0) {
    sub_main_002BB11C(&UStack_600,*(byte *)((int)param_2 + 0x5e2),
                      (Unk_main_vtable_005DAC48 *)(uint)*(ushort *)((int)param_2 + 0x5e4),
                      (Unk_main_vtable_005E1930 *)uVar2,*(byte *)((int)param_2 + 0x5e3),
                      *(ushort *)((int)param_2 + 0x5e0));
    src = sub_main_002BAFF0(param_2,0);
    sub_main_002BB100(&UStack_600,src,*(ushort *)((int)param_2 + 0x5e0));
    sub_main_002BAFFC(&UStack_600);
    uVar1 = sub_main_002BBBDC((int *)param_1,param_1->unk_1188,&UStack_600);
  }
  return uVar1;
}

