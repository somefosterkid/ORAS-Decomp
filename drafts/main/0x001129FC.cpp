//@flags: fpreg
//! 0x001129FC sub_main_001129FC
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE89C * _Z12sub_001235A8jPv(...);
extern "C" undefined4 *sub_main_0011F560(Unk_main_vtable_005DE89C *, int, int, int, int, int);
extern "C" int sub_main_001129FC(int param_1,undefined4 param_2)
{
  Unk_main_vtable_005DE89C *pUVar1;
  Unk_main_vtable_005DE89C *pUVar1_c;
  undefined4 *puVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x19) = 0;
  uVar3 = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  do {
    pUVar1 = (Unk_main_vtable_005DE89C *)_Z12sub_001235A8jPv(0x10,param_2);
    pUVar1_c = pUVar1;
    if (pUVar1_c != (Unk_main_vtable_005DE89C *)0x0) {
      { int k0 = 0; int k1 = 1; int k2 = 0; int k3 = 0; puVar2 = sub_main_0011F560(pUVar1_c,param_2,k0,k1,k2,k3);
     }} else {
      puVar2 = (undefined4 *)0x0;
    }
    *(undefined4 **)(param_1 + uVar3 * 4) = puVar2;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  return param_1;
}

