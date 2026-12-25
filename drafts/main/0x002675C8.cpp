//! 0x002675C8 sub_main_002675C8
#include "types.h"
#include "RefCounted.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" int sub_main_0017F058(u8 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" bool sub_main_002B1FB4(Unk_main_vtable_005DAD6C *, Unk_main_vtable_005DAC48 *);
extern "C" undefined4 sub_main_002675C8(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  bool bVar1;
  int iVar2;
  Unk_main_vtable_005DAD6C *pUVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  
  iVar2 = sub_main_0017F058(param_1,(Unk_main_vtable_005DAC48 *)param_2,param_3);
  pUVar3 = (Unk_main_vtable_005DAD6C *)0x0;
  if (iVar2 != 0) {
    pUVar3 = *(Unk_main_vtable_005DAD6C **)(iVar2 + 0xc);
  }
  if (iVar2 == 0) {
    pUVar3 = (Unk_main_vtable_005DAD6C *)0x0;
  }
  bVar1 = sub_main_002B1FB4(pUVar3,*(Unk_main_vtable_005DAC48 **)(param_1 + 0x5c));
  if (!bVar1) {
    sub_main_00133948(*(byte **)(param_1 + 0x5c),5);
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  puVar6 = (uint *)(piVar4 + 1);
  ((RefCounted *)piVar4)->Release();
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 1;
}

