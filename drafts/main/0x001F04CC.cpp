//@flags: O2
//! 0x001F04CC sub_main_001F04CC
#include "types.h"
#include "Unk_main_vtable_005DE400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_0011EAF4(Unk_main_vtable_005DE400 *, int, int, int *, int, int);
extern "C" undefined4 sub_main_0011FCC4(int);
extern "C" int sub_main_00139A34(int *, int, int);
extern "C" Unk_main_vtable_005DE400 *sub_main_0013FA78(int, int *, int);
extern "C" void sub_main_001F04CC(u8 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)
{
  Unk_main_vtable_005DE400 *pUVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if ((pUVar1 = (Unk_main_vtable_005DE400 *)sub_main_0013FA78(0x28,param_4,1)) != (Unk_main_vtable_005DE400 *)0x0) {
    uVar2 = sub_main_0011FCC4(8);
    piVar3 = sub_main_0011EAF4(pUVar1,uVar2,param_2,param_4,0,5);
    if (piVar3 != (int *)0x0) {
      sub_main_00139A34(piVar3,param_3,*(undefined4 *)(param_1 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x001f0360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 4))(piVar3);
      return;
    }
  }
  return;
}

