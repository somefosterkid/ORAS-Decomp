//@flags: fpreg
//! DllBattle:0x000ADD24 sub_DllBattle_000ADD24
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000180(...);
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" uint sub_DllBattle_0007A934(Unk_main_vtable_005DF560 *, int);
extern "C" void sub_DllBattle_000ADD24(u8 *param_1,int param_2)
{
  Unk_main_vtable_005DF560 *pUVar1;
  uint uVar2;
  u8 *iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar4 = 0;
  do {
    puVar5 = (undefined1 *)(uVar4 * 0x31 + param_1);
    *puVar5 = 0;
    sub_DllBattle_00000180(puVar5 + 0x19,0x18,0x1f);
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined4 *)(puVar5 + 9) = 0;
    *(undefined4 *)(puVar5 + 0xd) = 0;
    uVar4 = uVar4 + 1;
    *(undefined4 *)(puVar5 + 0x11) = 0;
    *(undefined4 *)(puVar5 + 0x15) = 0;
  } while (uVar4 < 4);
  uVar4 = 0;
  do {
    if ((uVar4 & 0xff) < 0x18) {
      pUVar1 = *(Unk_main_vtable_005DF560 **)(param_2 + (uVar4 & 0xff) * 4 + 0x84);
      if (pUVar1 == (Unk_main_vtable_005DF560 *)0x0) goto LAB_000ad72c;
      uVar2 = sub_DllBattle_0007A934(pUVar1,0xd);
      *(bool *)(param_1 + uVar4 + 0xc4) = uVar2 == 0;
    }
    else {
      sub_DllBattle_000003A8(0, 0, 0);
LAB_000ad72c:
      *(undefined1 *)(param_1 + uVar4 + 0xc4) = 0;
    }
    iVar3 = param_1 + uVar4;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(iVar3 + 0xdc) = 0;
    if (0x18 <= uVar4) {
      sub_DllBattle_00000180(param_1 + 0xf4,0x18,0x1f);
      *(undefined1 *)(param_1 + 0x10c) = 0;
      return;
    }
  } while( true );
}

