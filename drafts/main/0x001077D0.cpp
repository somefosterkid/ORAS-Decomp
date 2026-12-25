//! 0x001077D0 sub_main_001077D0
#include "types.h"
#include "Unk_VfObj7.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZnajP17Unk_DllField_Heap(...);
extern "C" void sub_main_0011F074(...);
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" Unk_main_vtable_005DD6AC * sub_main_00128E98(...);
extern "C" Unk_main_vtable_005DD708 * sub_main_0013FA78(...);
extern int data_001078A0[];
extern u32 data_001078A4[];
extern "C" void sub_main_001077D0(Unk_main_vtable_005E1930 *param_1)
{
  int *piVar1;
  int iVar2;
  Unk_main_vtable_005DD708 *pUVar3;
  uint uVar4;
  Unk_main_vtable_005DD6AC *self;
  ushort uStack_30;
  
  piVar1 = data_001078A0;
  if (*data_001078A0 != 0) {
    sub_main_0011F074(0,0);
  }
  iVar2 = 0x184;
  _ZnajP17Unk_DllField_Heap((void *)0x184,(Unk_VfObj7 *)param_1);
  *piVar1 = iVar2;
  pUVar3 = (Unk_main_vtable_005DD708 *)
           sub_main_0013FA78((Unk_main_vtable_005DDC08 *)0x78,(int *)param_1);
  if (pUVar3 == (Unk_main_vtable_005DD708 *)0x0) {
    self = (Unk_main_vtable_005DD6AC *)0x0;
  }
  else {
    self = (Unk_main_vtable_005DD6AC *)
           sub_main_00128E98(pUVar3,param_1,*(undefined4 *)(*data_001078A4 + 0x3c),5);
  }
  uVar4 = 0;
  do {
    undefined1 auStack_38 [8];
    sub_main_00128E4C(self,uVar4,auStack_38);
    if ((uVar4 & 1) == 0) {
      *(byte *)(*piVar1 + (uVar4 >> 1)) = (byte)(uStack_30 >> 3) & 0xf0;
    }
    else {
      *(byte *)(*piVar1 + (uVar4 >> 1)) =
           *(byte *)(*piVar1 + (uVar4 >> 1)) | (byte)(((uint)uStack_30 << 0x15) >> 0x1c);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x308);
  if (self == (Unk_main_vtable_005DD6AC *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00107880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  delete self;
  return;
}

