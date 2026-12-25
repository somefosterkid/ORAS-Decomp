//! DllPssFavorite:0x00001F08 sub_DllPssFavorite_00001F08
// fuzzy twin of DllPssPlaySelect:0x00000D9C sub_DllPssPlaySelect_00000D9C (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002258.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPssFavorite_00000328(...);
extern "C" undefined4 * sub_DllPssFavorite_00000290(...);
extern "C" undefined4 * sub_DllPssFavorite_00000410(...);
extern "C" undefined4 sub_DllPssFavorite_00000418(...);
extern "C" int sub_DllPssFavorite_00000420(...);
extern "C" void sub_DllPssFavorite_00001424(int param_1);
extern "C" undefined4 * sub_DllPssFavorite_00001F08(Unk_DllPssPlaySelectVtable_00002258 *param_1,undefined4 param_2)
{
  int iVar5;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar4_c;
  
  
  puVar1 = (undefined4 *)sub_DllPssFavorite_00000410();
  *puVar1 = 0x22e8;
  puVar1[10] = param_2;
  uVar2 = sub_DllPssFavorite_00000328(0xed);
  uVar2 = sub_DllPssFavorite_00000418(uVar2,0x9B,0x800,0,0);
  puVar1[8] = uVar2;
  puVar3 = (undefined4 *)sub_DllPssFavorite_00000290(0x28,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    iVar5 = 0;
  }
  else {
    *puVar3 = 0x2258;
    iVar4 = sub_DllPssFavorite_00000420(puVar3 + 2);
    iVar4_c = iVar4;
    *(undefined4 *)(iVar4_c + -4) = 0;
    *(undefined1 *)(iVar4_c + 0x1d) = 0;
    iVar5 = iVar4_c + -8;
    *(undefined4 *)(iVar4_c + 0x18) = param_2;
    int iVar5_t14 = iVar5;
    sub_DllPssFavorite_00001424(iVar5_t14);
  }
  puVar1[9] = iVar5;
  return puVar1;
}