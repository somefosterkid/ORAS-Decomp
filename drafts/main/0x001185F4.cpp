//! 0x001185F4 sub_main_001185F4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001000E4(void);
extern int data_0011864C;
extern "C" void sub_main_001185F4(void)
{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = ((int)armintr_tls());
  *(undefined4 **)(iVar1 + 0x5c) = (undefined4 *)(iVar1 + 0x60);
  bVar3 = ((bool)0x0) == 0;
  *(undefined4 *)(iVar1 + 100) = data_0011864C;
  uVar2 = ((undefined4)0xEB0799EE);
  *(undefined4 *)(iVar1 + 0x68) = ((undefined4)0xEB0799EE);
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined1 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  if (bVar3) {
    uVar2 = 0;
  }
  *(undefined4 *)(iVar1 + 0x78) = 0;
  if (!bVar3) {
    uVar2 = sub_main_001000E4();
  }
  *(undefined4 *)(iVar1 + 0x7c) = uVar2;
  return;
}

