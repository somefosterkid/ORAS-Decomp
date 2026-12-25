//! 0x0026D3AC sub_main_0026D3AC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F058(int *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_002B1D18(int, int, int);
extern int data_006124EF;
extern int data_006124F1;
extern int data_006124F2;
extern int data_00612630;
extern "C" undefined4 sub_main_0026D3AC(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (data_00612630 == 0) {
    uVar2 = 0;
  }
  else {
    if (data_006124F2 == '\0' && (data_006124EF == '\0' && data_006124F1 == '\0')) {
      iVar5 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar5 + 0x40) = 1;
      *(u8 * *)(iVar5 + 0x3c) = param_1;
      piVar3 = (int *)(iVar5 + 4);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)((void)(piVar3), 1);
      } while (!bVar1);
      *piVar3 = iVar4 + 1;
      iVar4 = sub_main_0017F058(piVar3,(Unk_main_vtable_005DAC48 *)0x1,
                                (Unk_main_vtable_005D66D0 *)(iVar4 + 1));
      if (iVar4 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
      } else {
        uVar2 = 0;
      }
      sub_main_002B1D18(uVar2,iVar5,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}

