//! 0x0026D1D8 sub_main_0026D1D8
#include "types.h"
#include "Unk_main_vtable_005D78D4.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" void sub_main_001887F8(...);
extern "C" void sub_main_0050DF4C(void);
extern "C" undefined4 sub_main_0026D1D8(s32 unused, Unk_main_vtable_005D78D4 *param_1, int param_2, uint param_3, uint param_4)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      piVar4 = (int *)(param_2 + uVar3 * 8);
      iVar5 = *piVar4;
      if ((*(byte *)(piVar4 + 1) & 1) != 0) {
        iVar2 = *(int *)(iVar5 + 8);
        cVar1 = '\0';
        if (iVar2 != 0) {
          cVar1 = *(char *)(iVar2 + 0x40);
        }
        if (iVar2 != 0 && cVar1 != '\0') {
          sub_main_0017E9BC(iVar5 + 0x20);
          iVar2 = *(int *)(iVar5 + 0x1c);
          sub_main_0017EA10(iVar5 + 0x20);
          if (iVar2 == 0) goto LAB_0026d07c;
        }
        uVar6 = 1;
        *(byte *)((int)piVar4 + 5) = *(byte *)((int)piVar4 + 5) | 1;
      }
LAB_0026d07c:
      if ((*(byte *)(piVar4 + 1) & 2) != 0) {
        uVar6 = 1;
        *(byte *)((int)piVar4 + 5) = *(byte *)((int)piVar4 + 5) | 2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  if (param_4 == 0) {
    sub_main_0050DF4C();
  }
  else {
    sub_main_001887F8((Unk_main_vtable_005DAE24 *)((ulonglong)((int)0xE6BF1FB1) * (ulonglong)param_4),
                      (int)((ulonglong)((int)0xE6BF1FB1) * (ulonglong)param_4 >> 0x20));
  }
  return uVar6;
}

