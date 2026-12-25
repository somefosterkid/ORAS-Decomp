//! 0x001094FC sub_main_001094FC
#include "types.h"
#include "Unk_Releaser.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010AA3C(int);
extern "C" longlong sub_main_0011C448(...);
extern "C" bool sub_main_0011C758(...);
extern "C" void sub_main_001094FC(int *param_1)
{
  undefined1 uVar1;
  bool bVar2;
  
  if ((*(char *)&param_1[0x10b]) != '\0') {
    while (bVar2 = sub_main_0011C758((Unk_Releaser10 *)*param_1), !bVar2) {
      sub_main_0010AA3C(3);
      if ((*(char *)&param_1[0x10b]) == '\0') {
        return;
      }
    }
    uVar1 = *(undefined1 *)(*param_1 + 0x442);
    *(undefined1 *)((int)param_1 + 0xe) = uVar1;
    sub_main_0011C448(2,((int)0xE92D4070));
    sub_main_0011C448(uVar1);
    *(undefined1 *)(param_1 + 0x10b) = 0;
  }
  return;
}

