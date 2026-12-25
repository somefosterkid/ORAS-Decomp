//@flags: fpreg
//! DllGameSync:0x00002BE4 sub_DllGameSync_00002BE4
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000238(void);
extern "C" int sub_DllGameSync_00000358(...);
extern "C" int sub_DllGameSync_00000360(...);
extern "C" int sub_DllGameSync_00000368(...);
extern "C" void sub_DllGameSync_00002BE4(Unk_DllGameSync_vtable_000044F4 *param_1,undefined4 param_2,uint param_3,int param_4)
{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  param_1->m_108 = param_3;
  if (param_3 != 0) {
    iVar1 = sub_DllGameSync_00000238();
    uVar4 = 0;
    iVar1 = **(int **)(iVar1 + 0x1c);
    while (uVar4 < param_3) {
        puVar2 = (undefined2 *)(param_4 + uVar4 * 8);
        iVar3 = sub_DllGameSync_00000358(iVar1 + 0x1fde0,*puVar2,puVar2[1]);
        if (iVar3 == 0) {
          param_1->m_108 = param_1->m_108 - 1;
        }
        uVar4 = uVar4 + 1 & 0xff;
    }
  }
  iVar1 = sub_DllGameSync_00000238();
  sub_DllGameSync_00000360(**(int **)(iVar1 + 0x1c) + 0x1fde0);
  sub_DllGameSync_00000368(param_1->m_114);
  param_1->m_104 = 1;
  return;
}

