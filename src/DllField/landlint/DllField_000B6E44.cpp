//! DllField:0x000B6E44 sub_DllField_000B6E44
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AAA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllField_00000568(int, int, int, int);
extern "C" int sub_DllField_00005248(int, int);
extern "C" u32 sub_DllField_00070880(u8 *);
extern "C" u32 sub_DllField_000B6E44(Unk_DllField_vtable_0010AAA4 *param_1)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  
  uVar4 = param_1->m_20;
  uVar3 = 0;
  uVar1 = sub_DllField_00070880((u8 *)param_1);
  if ((uVar1 != 0) && (iVar2 = sub_DllField_00005248(uVar4,1), iVar2 == 0)) {
    return uVar3;
  }
  switch(param_1->unk_48[0x18]) {
  case 0xc:
  case 0xf:
    if (param_1->unk_48[0xe] != 0) {
      uVar3 = 0x2c;
    }
    else {
      sub_DllField_00000568(1,4,1,0);
      param_1->unk_48[0xe] = 1;
    }
    break;
  case 0xd:
  case 0xe:
    if (param_1->unk_48[0xe] != 0) {
      uVar3 = 0x2b;
    }
    else {
      sub_DllField_00000568(1,4,1,0);
      param_1->unk_48[0xe] = 1;
    }
    break;
  case 0x1d:
    uVar3 = 0x38;
    break;
  case 0x1e:
    uVar3 = 0x39;
    break;
  case 0x1a:
    uVar3 = 0x35;
    break;
  case 0x1c:
    uVar3 = 0x37;
    break;
  case 0x1b:
    uVar3 = 0x36;
    break;
  case 0x10:
    uVar3 = 0x3c;
    break;
  default:
    uVar3 = 0x3d;
    break;
  }
  return uVar3;
}

