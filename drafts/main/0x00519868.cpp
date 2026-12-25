//! 0x00519868 sub_main_00519868
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA078(undefined4 *, int);
extern "C" void sub_main_001CA178(Unk_main_vtable_005E1930 *, int);
extern "C" void sub_main_001CBAAC(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(undefined4 * *, int, int, int);
extern "C" int sub_main_00519868(s32 unused, u8 *param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puStack_18;
  
  iVar2 = 0;
  if (param_2 == 1) {
    puStack_18 = param_4;
    iVar2 = sub_main_001CF648(&puStack_18,0x188,*(undefined4 *)(param_1 + 8),0x100);
    if (iVar2 == 0) {
      sub_main_001CA178((Unk_main_vtable_005E1930 *)(puStack_18 + 10),*(undefined4 *)(param_1 + 8));
      *puStack_18 = *(undefined4 *)(param_1 + 8);
      *(undefined4 **)(param_1 + 0xc) = puStack_18;
    }
  }
  else if ((param_2 == 2) && (puVar1 = *(undefined4 **)(param_1 + 0xc), puVar1 != (undefined4 *)0x0)
          ) {
    iVar2 = 0;
    puStack_18 = puVar1;
    if (0 < (int)puVar1[5]) {
      do {
        sub_main_001CBAAC(puVar1[7] + iVar2 * 0x18,0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puVar1[5]);
    }
    sub_main_001CF630(puVar1[7],*puVar1);
    sub_main_001CA078(puVar1 + 10,0x100);
    sub_main_001CF630(puVar1,*puVar1);
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar2;
}

