//! DllBattleMatch:0x0000BA84 sub_DllBattleMatch_0000BA84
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
extern "C" int sub_DllBattleMatch_000003FC(void *, int, int, void *);
extern "C" int sub_DllBattleMatch_000004C4(void *, int, int, int, void *, int, int, int, int);
extern "C" int sub_DllBattleMatch_000005AC(int, int);
extern "C" void *sub_DllBattleMatch_00000744(...);
extern "C" int sub_DllBattleMatch_0000076C(...);
extern "C" void *sub_DllBattleMatch_0000091C(...);
extern int data_DllBattleMatch_000171D0;
extern "C" void sub_DllBattleMatch_0000BA84(Unk_DllBattleMatch_vtable_0001F6E4 *param_1)
{
  void *uVar1;
  void *uVar1_s1;
  int iVar2;
  void *uVar3;
  void *pvVar4;
  
  uVar1_s1 = sub_DllBattleMatch_0000091C(&data_DllBattleMatch_000171D0 + *(int *)param_1->m_8);
  switch(((int)uVar1_s1)) {
  case 2:
  case 3:
  case 4:
    uVar1 = (void *)(0x68);
    break;
  case 5:
    uVar1 = (void *)(0x69);
    break;
  case 6:
    uVar1 = (void *)(0x6a);
    break;
  case 7:
    uVar1 = (void *)(0x6b);
    break;
  default:
    sub_DllBattleMatch_000001BC(0, 0, 0);
    uVar1_s1 = (void *)(0x68);
  }
  pvVar4 = param_1->m_58;
  sub_DllBattleMatch_000003FC(pvVar4,1,0xa9,uVar1_s1);
  sub_DllBattleMatch_00000314(*(void **)((int)pvVar4 + 0x5c),1,0, 0);
  sub_DllBattleMatch_00000314(*(void **)((int)pvVar4 + 0x5c),1,0x9b,0);
  sub_DllBattleMatch_00000314(*(void **)((int)pvVar4 + 0x5c),1,0xa6, 0);
  iVar2 = sub_DllBattleMatch_0000076C(param_1->m_60,0);
  if ((iVar2 != 0) && (iVar2 = sub_DllBattleMatch_000005AC(iVar2,0x20), iVar2 != 0)) {
    uVar1 = sub_DllBattleMatch_00000744(param_1->m_60);
    pvVar4 = param_1->m_58;
    sub_DllBattleMatch_000003FC(pvVar4,1,0xac,(void *)(0x7e));
    uVar3 = sub_DllBattleMatch_0000023C(pvVar4);
    sub_DllBattleMatch_000004C4(uVar3,1,0xb0,0x3b,uVar1,4,0,0,1);
    uVar1 = sub_DllBattleMatch_0000023C(pvVar4);
    sub_DllBattleMatch_00000314(uVar1,1,0xae,1);
    return;
  }
  return;
}

