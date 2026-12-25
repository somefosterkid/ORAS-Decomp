//! 0x00228CFC sub_main_00228CFC
#include "types.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(Unk_163EB4 *, Unk_163EB4 *);
extern "C" Unk_163EB4 * sub_main_00173464(...);
//! 0x00228CFC sub_main_00228CFC
extern "C" void sub_main_00228CFC(u8 *param_1,Unk_163EB4 *param_2)
{
  Unk_163EB4 *src;
  int iVar1;
  uint *puVar2;
  uint uStack_18;
  undefined1 auStack_14 [12];
  
  iVar1 = *(int *)(param_1 + 8);
  int tmp_ld = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar1 + 0x10) - tmp_ld) < 4) {
    uStack_18 = 0;
    *(undefined1 *)(param_1 + 4) = 1;
    uStack_18 = 0;
  }
  else {
    puVar2 = (uint *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0xc) + tmp_ld);
    uStack_18 = *puVar2 & 0xffffff | (uint)*(byte *)((int)puVar2 + 3) << 0x18;
    tmp_ld = tmp_ld + 4;
  }
  src = (Unk_163EB4 *)sub_main_00173464(auStack_14,&uStack_18);
  sub_main_00163EB4(param_2,src);
  return;
}

