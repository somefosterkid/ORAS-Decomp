//! DllGameSync:0x00000B24 sub_DllGameSync_00000B24
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000190(...);
extern "C" undefined4 sub_DllGameSync_00000198(...);
extern "C" int sub_DllGameSync_00000230(...);
extern "C" int sub_DllGameSync_00000238(...);
extern "C" int sub_DllGameSync_00000240(...);
extern int data_00000CE8;
extern "C" undefined4 sub_DllGameSync_00000B24(Unk_DllGameSync_vtable_000044F4 *param_1,undefined4 param_2)
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1->m_40 == (Unk_DllGameSync_vtable_000044F4_Poly *)0x0) {
    return 1;
  }
  if (param_1->m_d9 == 0) {
    bVar1 = param_1->m_59;
    if ((((bVar1 < 2) || (bVar1 == 3 || bVar1 == 6)) || (bVar1 == 7 || bVar1 == 8)) &&
       (iVar2 = sub_DllGameSync_00000230(param_2,0x40,0), iVar2 != 0)) {
      sub_DllGameSync_00000190(data_00000CE8,0,0xffffffff);
      iVar2 = sub_DllGameSync_00000238();
      *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x1c) + 0x1e4) + 8) = 0xffffffff;
      param_1->m_59 = 0x17;
    }
    else if (!(!((param_1->m_59 == 0x15) &&
            (iVar2 = sub_DllGameSync_00000230(param_2,0x10,0), iVar2 != 0)))) {
      if (param_1->m_bc == 0) {
        param_1->m_bc = 1;
      }
    } else {
      iVar2 = sub_DllGameSync_00000230(param_2,0x20,0);
      if (iVar2 != 0) {
        uVar3 = sub_DllGameSync_00000198(param_1->m_40);
        sub_DllGameSync_00000240(uVar3,0x16);
      } else {
        if (param_1->m_59 != 8) {
          return 1;
        }
        iVar2 = sub_DllGameSync_00000230(param_2,1,0);
        if (!((iVar2 == 0) && (iVar2 = sub_DllGameSync_00000230(param_2,0x100,0), iVar2 == 0))) {
          uVar3 = sub_DllGameSync_00000198(param_1->m_40);
          uVar4 = 0x5a;
        
        sub_DllGameSync_00000240(uVar3,uVar4);
      } else {
          iVar2 = sub_DllGameSync_00000230(param_2,2,0);
          if ((iVar2 == 0) && (iVar2 = sub_DllGameSync_00000230(param_2,0x200,0), iVar2 == 0)) {
            return 0;
          }
          uVar3 = sub_DllGameSync_00000198(param_1->m_40);
          uVar4 = 0x57;
        
        sub_DllGameSync_00000240(uVar3,uVar4);
      }}
    }
  }
  return 0;
}

