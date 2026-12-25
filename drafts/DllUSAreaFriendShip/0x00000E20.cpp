//@flags: fpreg
//! DllUSAreaFriendShip:0x00000E20 sub_DllUSAreaFriendShip_00000E20
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_Entry.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C98.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSAreaFriendShip_000001D8(...);
extern "C" void sub_DllUSAreaFriendShip_000001F0(void* p);
extern "C" int sub_DllUSAreaFriendShip_000001F8(...);
extern "C" void sub_DllUSAreaFriendShip_00000E20(Unk_DllUSAreaFriendShip_vtable_00004C98 *param_1)
{
  Unk_DllUSAreaFriendShip_vtable_00004C98 *param_1_c = param_1;
  int *piVar1;
  Unk_DllUSAreaFriendShip_EntryObj *self;
  uint uVar2;
  int iVar3;
  
  if (param_1_c->m_4 != (Unk_DllUSAreaFriendShip_Entry *)0x0) {
    iVar3 = 0;
    if (0 < param_1_c->m_1c->m_count) {
      do {
        uVar2 = 0;
        while (uVar2 < *(uint *)(param_1_c->m_4[iVar3].unk_4 + 0x30)) {
          piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
          }
          piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4 + 0xc);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4 + 0xc);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
          }
          piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4 + 0x18);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4 + 0x18);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
          }
          piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4 + 0x24);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
            piVar1 = *(int **)(param_1_c->m_4[iVar3].unk_4 + uVar2 * 4 + 0x24);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
            }
          }
          uVar2 = uVar2 + 1;
        }
        self = param_1_c->m_4[iVar3].m_obj;
        if (self != (Unk_DllUSAreaFriendShip_EntryObj *)0x0) {
          self->vf1();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1_c->m_1c->m_count);
    }
    sub_DllUSAreaFriendShip_000001F0(param_1_c->m_4);
  }
  iVar3 = sub_DllUSAreaFriendShip_000001F8(param_1_c->m_18,param_1_c->m_41);
  if (iVar3 != 0) {
    sub_DllUSAreaFriendShip_000001D8(param_1_c->m_18,param_1_c->m_41);
  }
  param_1_c->m_1c = (Unk_DllUSAreaFriendShip_List *)0x0;
  param_1_c->m_8 = (void *)0x0;
  param_1_c->m_c = 0;
  param_1_c->m_18 = 0;
  param_1_c->m_20 = 0;
  return;
}

