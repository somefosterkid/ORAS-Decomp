//! 0x0013B264 sub_main_0013B264
// fuzzy twin of 0x0013B2FC sub_main_0013B2FC (tools/g6/fuzzytwin.py, similarity 0.946)
//@flags: O2
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE410.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(byte *, int, int);
extern "C" void sub_main_00139C5C(undefined4 *, int);
extern "C" Unk_main_vtable_005DE410 *sub_main_0013FA78(Unk_main_vtable_005DDC08 *, int *, int);
extern "C" undefined4 *sub_main_0014E424(Unk_main_vtable_005DE410 *, int *, int, int);
extern "C" void sub_main_00150804(u8 *);
extern int data_005DFD2C;
extern "C" bool sub_main_0013B264(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  Unk_main_vtable_005DE410 *pUVar1;
  undefined4 *puVar2;
  
  sub_main_00150804(param_1);
  pUVar1 = (Unk_main_vtable_005DE410 *)
           sub_main_0013FA78((Unk_main_vtable_005DDC08 *)0x40,*(int **)(param_1 + 0x20c), 1);
  puVar2 = (undefined4 *)0x0;
  if (pUVar1 != (Unk_main_vtable_005DE410 *)0x0) {
    puVar2 = sub_main_0014E424(pUVar1,*(int **)(param_1 + 0x20c),0x2000,1);
    *(int * *)puVar2 = &data_005DFD2C;
    *(undefined1 *)(puVar2 + 10) = 0;
    puVar2[0xd] = 0;
    ((u8 * *)puVar2)[0xc] = param_1;
    puVar2[0xb] = param_2;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0xffffffff;
    sub_main_00133150((byte *)(puVar2 + 0xd), 0, -1);
  }
  *(undefined4 **)(param_1 + 0x208) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    sub_main_00139C5C(puVar2,param_3);
  }
  return puVar2 != (undefined4 *)0x0;
}