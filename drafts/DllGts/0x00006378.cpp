//! DllGts:0x00006378 sub_DllGts_00006378
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(int, int, int, int);
extern "C" int sub_DllGts_0000FA64(int);
#include "proto/sub_DllFriendEntry_0000086C.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0_2_0.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r0_2.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_temp_r4.h"
#include "DllFriendEntry/Unk_sub_DllFriendEntry_00002300_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;
extern "C" undefined4 sub_DllGts_00006378(Unk_DllGts_vtable_000203E8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllGts_0000FA64(*(undefined4 *)(((u8 *)param_1) + 0xf0));
  if (iVar1 == 0) {
    if (param_1->m_4 != '\0') {
      if (*(int **)(((u8 *)param_1) + 0xf4) != (int *)0x0) {
        (**(code **)(**(int **)(((u8 *)param_1) + 0xf4) + 8))(*(int **)(((u8 *)param_1) + 0xf4));
      }
      *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
      sub_DllGts_000003D4(2,0,8, 0);
        iVar1 = 1;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return iVar1;
    }
    uVar2 = 9;
  }
  else {
    iVar1 = *(int *)(*(int *)(((u8 *)param_1) + 0xf0) + 0x1c);
    if (*(int **)(((u8 *)param_1) + 0xf4) != (int *)0x0) {
      (**(code **)(**(int **)(((u8 *)param_1) + 0xf4) + 8))(*(int **)(((u8 *)param_1) + 0xf4));
    }
    if (*(int **)(((u8 *)param_1) + 0xf0) != (int *)0x0) {
      (**(code **)(**(int **)(((u8 *)param_1) + 0xf0) + 0x14))(*(int **)(((u8 *)param_1) + 0xf0));
      *(undefined4 *)(((u8 *)param_1) + 0xf0) = 0;
    }
    if ((iVar1 != 0) && (iVar1 == 1)) {
      *(undefined1 *)(((u8 *)param_1) + 0x209) = 1;
    }
    uVar2 = 10;
  }
  return uVar2;
}

