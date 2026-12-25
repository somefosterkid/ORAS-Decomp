//@flags: O2
//! 0x003BB314 sub_main_003BB314
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D79E8 *sub_main_001177EC(undefined4 *, int);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005D79E8 *, int);
extern "C" undefined4 *sub_main_003BD310(void);
extern undefined4 data_005DEBD8[];
extern "C" undefined4 * sub_main_003BB314(void)
{
  undefined4 *puVar1;
  Unk_main_vtable_005D79E8 *pUVar2;
  undefined4 uStack_10;
  
  puVar1 = (undefined4 *)sub_main_003BD310();
  *(undefined4 * *)puVar1 = data_005DEBD8;
  puVar1[4] = 0;
  uStack_10 = 0;
  pUVar2 = (Unk_main_vtable_005D79E8 *)sub_main_001177EC(&uStack_10, 0);
  if (-1 < (int)pUVar2) {
    pUVar2 = (Unk_main_vtable_005D79E8 *)0x0;
    puVar1[4] = uStack_10;
  }
  if ((int)pUVar2 < 0) {
    sub_main_0016037C(pUVar2, 0);
  }
  return puVar1;
}

