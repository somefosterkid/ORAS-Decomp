//! 0x0024CA2C sub_main_0024CA2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_00263DD0(int, int, int);
//! 0x0024CA2C sub_main_0024CA2C
extern "C" void sub_main_0024CA2C(u8 *param_1)
{
  int iVar1;
  int *piVar4;
  u16 iVar3;
  
  iVar1 = sub_main_0018BF44();
  int *piVar2;
  iVar1 = *(int *)(iVar1 + 0xd0);
  if ((iVar1 != 0) &&
     (piVar2 = *(int **)(*(int *)(param_1 + 0x44) + 0x14), piVar4 = (int *)*piVar2, piVar4 != piVar2
     )) {
    do {
      iVar3 = piVar4[4];
      if (iVar3 != 0) {
        if (!((piVar4[0x27] == '\0') && (piVar4[0x25] != -1))) {
          sub_main_00263DD0(iVar1,iVar3,0);
        } else {
          
          s16 iVar3_t4 = iVar3;
          
          sub_main_00263DD0(iVar1,iVar3_t4,1);
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(*(int *)(param_1 + 0x44) + 0x14));
  }
  return;
}

