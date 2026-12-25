//! DllBattleMatch:0x0000265C sub_DllBattleMatch_0000265C
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(Unk_DllBattleMatch_vtable_0001EE64 *, int);
extern "C" int sub_DllBattleMatch_0000021C(...);
extern "C" int sub_DllBattleMatch_00000284(Unk_DllBattleMatch_vtable_0001EE64 *);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_0000031C(...);
extern "C" int sub_DllBattleMatch_0000035C(...);
extern "C" int sub_DllBattleMatch_000003AC(void);
extern "C" int sub_DllBattleMatch_000003B4(...);
extern "C" int sub_DllBattleMatch_000003BC(...);
extern "C" void sub_DllBattleMatch_0000265C(Unk_DllBattleMatch_vtable_0001EE64 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];
  
  iVar1 = sub_DllBattleMatch_0000035C(param_1->m_checker,0,param_1->m_param0);
  if ((iVar1 == 0) ||
     (iVar1 = sub_DllBattleMatch_0000035C(param_1->m_checker,1,param_1->m_param1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  sub_DllBattleMatch_000001C4(param_1,uVar2);
  if ((param_1->m_78 != (void *)0x0) && (sub_DllBattleMatch_000003AC(), param_1->m_90 == 1)) {
    if (param_1->m_8c != (void *)0x0) {
      iVar1 = sub_DllBattleMatch_000003B4(param_1->m_78);
      if (iVar1 == 0) {
        sub_DllBattleMatch_0000021C(auStack_18,param_1->m_checker,1,0x3c);
        sub_DllBattleMatch_000003BC(param_1->m_checker,1,0xa2,auStack_18);
        sub_DllBattleMatch_00000314(param_1->m_checker,1,0xa2);
        goto LAB_00002714;
      }
      sub_DllBattleMatch_00000314(param_1->m_checker,1,0xa2,0);
      sub_DllBattleMatch_0000031C(param_1->m_checker,1,0x16,0);
    }
    param_1->m_90 = 0;
  }
LAB_00002714:
  sub_DllBattleMatch_00000284(param_1);
  return;
}

