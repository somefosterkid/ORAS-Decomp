//! DllGts:0x00017624 sub_DllGts_00017624
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000208F4.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(int, int);
extern "C" int sub_DllGts_00000214(...);
extern "C" void sub_DllGts_0000C310(Unk_DllPssRuleSelectVtable_000032E8 *, int, int, int);
extern "C" void sub_DllGts_0000C3EC(int, int);
extern u8 data_DllGts_0001D05C[];
extern u8 data_DllGts_0001E654[];
extern int data_0001D05C;
extern "C" undefined4 sub_DllGts_00017624(Unk_DllGts_vtable_000208F4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if ((*(int *)&param_1->m_48) == 1) {
    sub_DllGts_0000C3EC((*(undefined4 *)&param_1->m_20),0);
    uVar3 = (*(undefined4 *)&param_1->m_20);
    sub_DllGts_00000214(uVar3,1,0x19a);
    sub_DllGts_00000214(uVar3,1,data_0001D05C,0x2f);
    sub_DllGts_00000214(uVar3,1,0x1a0,0x30);
    sub_DllGts_00000214(uVar3,1,0x1a5);
    uVar2 = 0x32;
    uVar1 = 0x1aa;
    sub_DllGts_00000214(uVar3,1);
    sub_DllGts_0000C310(*(Unk_DllPssRuleSelectVtable_000032E8 **)(((u8 *)param_1) + 0x20),0,uVar1,uVar2);
    uVar1 = (*(undefined4 *)&param_1->m_20);
    iVar4 = (int)*(char *)((*(int *)&param_1->m_c) + 0x214);
    uVar5 = (uint)*(byte *)((*(int *)&param_1->m_c) + 0x215);
    if (1 < iVar4) {
      sub_DllGts_000001FC(0,0);
    }
    if (2 < uVar5) {
      sub_DllGts_000001FC(0,0);
    }
    sub_DllGts_00000214(uVar1,1,0x19c,*(undefined4 *)(((int)data_DllGts_0001D05C) + iVar4 * 4));
    sub_DllGts_00000214(uVar1,1,((int)0x1A2),*(undefined4 *)(((int)data_DllGts_0001E654) + uVar5 * 4));
    uVar1 = 3;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}

