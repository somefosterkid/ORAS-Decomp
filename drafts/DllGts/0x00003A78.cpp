//! DllGts:0x00003A78 sub_DllGts_00003A78
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_0000034C(void);
extern "C" int sub_DllGts_00000374(int);
extern "C" Unk_main_vtable_005E1930 *sub_DllGts_0000037C(int, int);
extern "C" int sub_DllGts_00000384(void);
extern "C" void sub_DllGts_00010F94(Unk_main_vtable_005E1930 *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,uint param_6);
extern "C" undefined4 sub_DllGts_00003A78(u8 *param_1)
{
  undefined4 uVar1;
  Unk_main_vtable_005E1930 *pUVar2;
  
  if (*(char *)(param_1 + 5) == '\0') {
    uVar1 = 5;
  }
  else {
    sub_DllGts_00000374(*(undefined4 *)(param_1 + 0x78));
    _ZdlPv(*(undefined4 *)(param_1 + 0x78));
    pUVar2 = (Unk_main_vtable_005E1930 *)sub_DllGts_0000037C(*(undefined4 *)(param_1 + 0x7c),0);
    sub_DllGts_00010F94(pUVar2,(int)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 8) + 8),
                        *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),
                        *(uint *)(*(int *)(param_1 + 0xc) + 0x10),
                        *(uint *)(*(int *)(param_1 + 0xc) + 0x14));
    if (*(int *)(param_1 + 0x7c) != 0) {
      sub_DllGts_00000384();
      _ZdlPv();
    }
    *(undefined4 *)(param_1 + 0x14) = 6;
    **(undefined1 **)(param_1 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 2) = 5;
    sub_DllGts_0000034C();
    uVar1 = 1;
  }
  return uVar1;
}

