//@flags: fpreg
//! 0x0041D79C sub_main_0041D79C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0041DA20(u8*, int *, int *);
//! 0x0041D79C sub_main_0041D79C
extern "C" void sub_main_0041D79C(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  while (uVar2 < *(byte *)(param_1 + 5)) {
      if (*(char *)(*(int *)(param_1 + 8) + uVar2 * 0x2c + 7) != '\0') {
        piVar3 = (int *)(*(int *)(param_1 + 8) + uVar2 * 0x2c);
        u8* a_72 = param_1;
        sub_main_0041DA20(a_72,piVar3,piVar3 + 3);
        iVar1 = piVar3[2];
        if (iVar1 != 0) {
          if (iVar1 == 1) {
            *(byte *)(*piVar3 + 0xb7) = *(byte *)(*piVar3 + 0xb7) & 0xfe | 1;
          }
          else if (iVar1 == 2) {
            *(byte *)(*piVar3 + 0xb7) = *(byte *)(*piVar3 + 0xb7) & 0xfe;
          }
        }
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
  return;
}

