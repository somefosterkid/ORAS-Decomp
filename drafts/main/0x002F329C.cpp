//@flags: O2
//! 0x002F329C sub_main_002F329C
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAE24 *, int, int *);
//! 0x002F329C sub_main_002F329C
extern "C" int sub_main_002F329C(int param_1,undefined4 param_2,int param_3,int param_4, Unk_main_vtable_005DAE24 *param_5,int *param_6)
{
  int p4 = param_4;
  int self = param_1;
  int size = p4 * (param_1 == 0x1406 ? 4 : 1);
  Unk_main_vtable_005DAE24 *pUVar2 = (Unk_main_vtable_005DAE24 *)(*param_6 + 0x1fU & 0xffffffe0);
  *param_6 = (int)pUVar2 + size;
  sub_main_00183FA0(pUVar2, param_5, size, param_6);
  *(undefined4 *)(self + *(int *)(self + 0x34) * 0x1c + 0x38) = param_2;
  *(int *)(self + *(int *)(self + 0x34) * 0x1c + 0x3c) = param_3;
  *(char *)(self + *(int *)(self + 0x34) * 0x1c + 0x40) = (char)p4;
  *(undefined1 *)(self + *(int *)(self + 0x34) * 0x1c + 0x41) = 0;
  *(Unk_main_vtable_005DAE24 **)(self + *(int *)(self + 0x34) * 0x1c + 0x44) = pUVar2;
  *(undefined4 *)(self + *(int *)(self + 0x34) * 0x1c + 0x48) = 0;
  *(undefined4 *)(self + *(int *)(self + 0x34) * 0x1c + 0x4c) = 0;
  *(undefined4 *)(self + *(int *)(self + 0x34) * 0x1c + 0x50) = 0;
  int iVar2 = *(int *)(self + 0x34) + 1;
  *(int *)(self + 0x34) = iVar2;
  return self + iVar2 * 0x1c + 0x1c;
}
