//! DllBattleMatch:0x0000B904 sub_DllBattleMatch_0000B904
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F6E4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" void *sub_DllBattleMatch_0000023C(void *);
extern "C" void sub_DllBattleMatch_00000314(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllBattleMatch_000003FC(void *, int, int, int);
extern "C" void *sub_DllBattleMatch_0000091C(...);
extern "C" int sub_DllBattleMatch_00000A74(int, int);
extern "C" int sub_DllBattleMatch_0000CF7C(...);
extern int data_DllBattleMatch_000171D0;
extern "C" void sub_DllBattleMatch_0000B904(Unk_DllBattleMatch_vtable_0001F6E4 *param_1)
{
  void *uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar4 = *(int *)param_1->m_8 + 0x3994;
  uVar1 = sub_DllBattleMatch_0000091C(&data_DllBattleMatch_000171D0 + *(int *)param_1->m_8);
  iVar2 = sub_DllBattleMatch_00000A74(iVar4,1);
  if (iVar2 == 0) {
    switch(((int)uVar1)) {
    case 2:
      pvVar3 = param_1->m_58;
      sub_DllBattleMatch_000003FC(pvVar3,1,0x100,0x80);
      uVar1 = sub_DllBattleMatch_0000023C(pvVar3);
      sub_DllBattleMatch_00000314(uVar1,1,0x104,0);
      uVar1 = sub_DllBattleMatch_0000023C(pvVar3);
      sub_DllBattleMatch_00000314(uVar1,1,0xb2,0);
      uVar1 = sub_DllBattleMatch_0000023C(pvVar3);
      (*(code *)0x0)(uVar1,1,0x102,1);
      return;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      break;
    default:
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    pvVar3 = param_1->m_58;
    sub_DllBattleMatch_000003FC(pvVar3,1,0x100,0x81);
    uVar1 = sub_DllBattleMatch_0000023C(pvVar3);
    sub_DllBattleMatch_00000314(uVar1,1,0x104,0);
    uVar1 = sub_DllBattleMatch_0000023C(pvVar3);
    sub_DllBattleMatch_00000314(uVar1,1,0xb2,0);
    uVar1 = sub_DllBattleMatch_0000023C(pvVar3);
    sub_DllBattleMatch_00000314(uVar1,1,0x102,1);
    return;
  }
  sub_DllBattleMatch_0000CF7C(param_1->m_58,iVar4,1);
  return;
}

