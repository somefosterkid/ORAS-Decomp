//! 0x0012D36C sub_main_0012D36C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00151D10jPKv(...);
extern "C" int sub_main_0013F980(...);
extern "C" undefined4 sub_main_0012D36C(u8 *param_1,uint param_2)
{
  u8 *param_1_c = param_1;
  uint param_2_c = param_2;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1_c + 0xc);
  if (piVar2 != (int *)(param_1_c + 0xc)) {
    do {
      if (*(byte *)(piVar2 + -6) == param_2_c) {
        iVar1 = _Z12sub_00151D10jPKv
                          (*(Unk_main_vtable_005D66D0 **)(param_1_c + 4),(uint *)(piVar2 + -4));
        iVar1 = sub_main_0013F980(param_1_c,iVar1,piVar2 + -8);
        if (iVar1 != 0) {
          return 1;
        }
      }
      piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)(param_1_c + 0xc));
  }
  return 0;
}

