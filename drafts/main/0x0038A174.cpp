//@flags: fpreg
//! 0x0038A174 _ZN10Unk_KeyMap6InsertEji
#include "types.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DE1FC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN10Unk_KeyMap9FindEntryEjPiPh(...);
extern "C" undefined4 sub_main_0038A6C0(Unk_main_vtable_005DDCC8 *, Unk_main_vtable_005DE1FC *, int, int *);
extern "C" undefined4 sub_main_0038DD24(Unk_main_vtable_005DDCC8 *, int, undefined1, int, int);
// Unk_KeyMap::Insert(unsigned int key, int value): 0x0038A174
extern "C" undefined4 _ZN10Unk_KeyMap6InsertEji(Unk_main_vtable_005DDCC8 *param_1,Unk_main_vtable_005DE1FC *param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  int iStack_18;
  
  auStack_1c[0] = 0;
  iStack_18 = -1;
  iVar1 = _ZN10Unk_KeyMap9FindEntryEjPiPh(param_1,param_2,&iStack_18,auStack_1c);
  if (iVar1 == 0) {
    int iStack_20 = 0;
    uVar2 = sub_main_0038A6C0(param_1,param_2,param_3,&iStack_20);
    return uVar2;
  }
  if (iStack_18 == param_3) {
    uVar2 = 1;
  }
  else {
    uVar2 = sub_main_0038DD24(param_1,iVar1,auStack_1c[0],iStack_18,param_3);
  }
  return uVar2;
}
