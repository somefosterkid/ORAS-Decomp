//@flags: fpreg
//! 0x004450C4 sub_main_004450C4
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001532D8(Unk_main_vtable_005DE89C *);
extern "C" uint sub_main_00153310(...);
extern "C" uint sub_main_00153344(...);
extern "C" uint sub_main_003B4458(Unk_main_vtable_005DE89C *, Unk_main_vtable_005DE89C *);
extern "C" uint sub_main_004D3094(Unk_main_vtable_005DE89C *);
extern "C" undefined4 sub_main_004450C4(Unk_main_vtable_005DE89C *param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = sub_main_00153310();
  if ((uVar1 == 0x19) && (iVar2 = sub_main_001532D8(param_1), iVar2 != 0)) {
    uVar3 = 4;
  }
  else {
    uVar4 = sub_main_004D3094(param_1);
    if (uVar4 < 0x2cc) {
      iVar2 = 0;
      if (uVar4 != 0x217) {
        iVar2 = uVar4 - 0x200;
      }
      if (uVar4 != 0x217 && iVar2 != 0x16) {
        uVar4 = 0;
        do {
          uVar5 = sub_main_00153344(param_1,uVar4 & 0xff);
          if (0x269 < uVar5) {
            return 3;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 4);
        iVar2 = 0;
        if (uVar1 != 0x17e) {
          iVar2 = uVar1 - 0x100;
        }
        if (((uVar1 != 0x17e && iVar2 != 0x7f) || (iVar2 = sub_main_001532D8(param_1), iVar2 == 0))
           && (uVar1 < 0x2d2)) {
          iVar2 = sub_main_00153310(param_1);
          if ((iVar2 == 0x2d0) && (iVar2 = sub_main_001532D8(param_1), iVar2 != 0)) {
            sub_main_003B4458(param_1,(Unk_main_vtable_005DE89C *)0x0);
          }
          return 0;
        }
        return 1;
      }
    }
    uVar3 = 2;
  }
  return uVar3;
}

