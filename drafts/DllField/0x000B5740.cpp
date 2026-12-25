//@flags: fpreg
//! DllField:0x000B5740 sub_DllField_000B5740
#include "types.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(...);
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int sub_DllField_000002A8(...);
extern "C" int sub_DllField_00002BC8(...);
extern "C" int sub_DllField_000051A8(...);
extern "C" int sub_DllField_00070664(...);
extern "C" bool sub_DllField_000706AC(...);
extern "C" uint sub_DllField_00070880(...);
extern "C" undefined4 sub_DllField_000B5740(byte *param_1)
{
  undefined4 *rp35_0;
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  Unk_000BF8D4_Mem *d;
  Unk_F57Has24 *self;
  undefined4 *puVar6;
  
  self = *(Unk_F57Has24 **)(param_1 + 0x20);
  uVar2 = sub_DllField_00070880(param_1) ^ 1;
  if ((uVar2 == 0) &&
     ((bVar1 = sub_DllField_000706AC(self), !bVar1 ||
      (iVar3 = sub_DllField_00070664(self), iVar3 == 0)))) {
    return 0;
  }
  if (!(*(char *)(*(int *)(param_1 + 0x28) + 0x54) == '\0')) {
    uVar4 = sub_DllField_00000278(0xd);
    iVar3 = sub_DllField_000002A8();
    iVar3 = sub_DllField_00002BC8(*(undefined4 *)(iVar3 + 0x1c),uVar4);
    if (iVar3 != 0) {
      uVar4 = 3;
    } else {
      d = *(Unk_000BF8D4_Mem **)(param_1 + 0x28);
      d->Clear();
      d->f.m_4 = *(s32 *)(param_1 + 0x2c);
      d->f.m_8 = *(f32 *)(param_1 + 0x58);
      d->f.m_c = *(f32 *)(param_1 + 0x5c);
      d->f.m_10 = 3;
      d->f.m_2c = 0;
      d->f.m_2d = 0;
      puVar6 = (undefined4 *)d;
      iVar3 = sub_DllField_000002A8();
      iVar3 = sub_DllField_000051A8(*(undefined4 *)(iVar3 + 0x1c));
      if (iVar3 != 0) {
        uVar4 = 0xaa;
      } else {
        uVar4 = 0xa8;
      }
      puVar6[10] = uVar4;
      _Z17f_DllField_000708C4PvS_(param_1,param_1 + 0x20);
      piVar5 = (int *)sub_DllField_00003C78(*(Unk_000C3168_Src **)(param_1 + 0x1c),(Unk_000BF8D4_Mem *)puVar6);
      { int **at_2 = (int **)(param_1 + 0x20); *at_2 = piVar5; }
      (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(param_1 + 0x1c));
      uVar4 = 2;
    }
  } else {
    uVar4 = 1;
  }
  return uVar4;
}

