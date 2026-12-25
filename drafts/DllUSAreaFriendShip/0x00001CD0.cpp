//! DllUSAreaFriendShip:0x00001CD0 sub_DllUSAreaFriendShip_00001CD0
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C74.h"
#include "Unk_Rec6_DllUSAreaFriendShip_00000278.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSAreaFriendShip_000001F8(...);
extern "C" int sub_DllUSAreaFriendShip_00000260(int);
extern "C" u16 *sub_DllUSAreaFriendShip_00000268(int);
extern "C" int sub_DllUSAreaFriendShip_00000270(void *, s32);
extern "C" int sub_DllUSAreaFriendShip_00000278(...);
extern "C" void sub_DllUSAreaFriendShip_00000280(void* w, u32 id);
extern "C" void sub_DllUSAreaFriendShip_00001CD0(Unk_DllUSAreaFriendShip_vtable_00004C74 *param_1)
{
  int iVar1;
  u16 *psVar2;
  undefined4 uVar3;
  void *iVar4;
  Unk_Rec6_DllUSAreaFriendShip_00000278 rec_18;
  
  if (((param_1->m_20 & 8) == 0) &&
     (iVar1 = sub_DllUSAreaFriendShip_000001F8(param_1->m_18,param_1->m_41), iVar1 != 0)) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)param_1->m_8 + 0x60) + 0x1c) + 0x1f0);
    iVar1 = sub_DllUSAreaFriendShip_00000260(uVar3);
    if (iVar1 != 0) {
      psVar2 = (u16 *)sub_DllUSAreaFriendShip_00000268(uVar3);
      if (*psVar2 == *(u16 *)(param_1->m_1c[1].unk_0 + 2)) {
        iVar4 = (void *)(**(int **)(*(int *)((u8 *)param_1->m_8 + 0x60) + 0x1c) + 0x13648);
        iVar1 = sub_DllUSAreaFriendShip_00000270(iVar4, *(undefined2 *)(param_1->m_1c[1].unk_0 + 2));
        if (iVar1 == 0) {
          rec_18.m_0[0] = *(undefined2 *)(param_1->m_1c[1].unk_0 + 2);
          rec_18.m_4 = 0;
          rec_18.m_5 = 0;
          rec_18.m_8 = 0;
          sub_DllUSAreaFriendShip_00000278(iVar4,&rec_18,1);
        }
        if ((param_1->m_20 & 8) == 0) {
          sub_DllUSAreaFriendShip_00000280(iVar4,*(undefined2 *)(param_1->m_1c[1].unk_0 + 2));
          param_1->m_20 = param_1->m_20 | 8;
        }
      }
    }
  }
  return;
}

