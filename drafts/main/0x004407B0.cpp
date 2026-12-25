//@flags: noai
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// kept for its caller
extern "C" int sub_main_0016BD98(u8 *item, u32 *key)
{
  u32 *mine = (u32 *)(item + 0x44);
  u32 a = mine[0], b = mine[1], c = mine[2];
  if (a == key[0] && a != 0) return 1;
  if (((key[3] ^ c) | (b ^ key[2])) == 0 && (b | c) != 0) return 1;
  return 0;
}

extern "C" int * sub_main_00151CA4(u8 *param_1,int *param_2,uint param_3)
{
  int iVar1;
  int *piVar2;
  
  if (((param_3 < 0x100) && (param_1 = param_1 + param_3 * 0xc, *(int *)(param_1 + 0xe0) != 0)) &&
     (piVar2 = *(int **)(param_1 + 0xe4), piVar2 != (int *)(param_1 + 0xe4))) {
    do {
      iVar1 = sub_main_0016BD98((u8 *)(piVar2 + -0x33), (u32 *)param_2);
      if (iVar1 != 0) {
        return piVar2 + -0x33;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(param_1 + 0xe4));
  }
  return (int *)0x0;
}


extern "C" int *_Z12sub_00151D10jPKv(u8 *mgr, u32 *key)
{
  int *found = 0;
  if (key[0] != 0) found = sub_main_00151CA4(mgr, (int *)key, (u8)key[0]);
  if (found == 0 && (key[2] | key[3]) != 0) found = sub_main_00151CA4(mgr, (int *)key, (u8)key[2]);
  if (found == 0 && sub_main_0016BD98(mgr, key) != 0) found = (int *)mgr;
  return found;
}

extern "C" undefined4 sub_main_0013F980(u8 *param_1,uint *param_2,u8 *param_3)
{
  uint uVar1;
  
  if ((param_2 != (uint *)0x0) &&
     (uVar1 = (uint)*(byte *)(param_3 + 8), uVar1 == (*param_2 & 0x7fffffff) >> 0x18)) {
    if (uVar1 == 0xc) {
      if (param_2[0x22] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if (uVar1 == 0x16) {
      if (param_2[0x1c] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if (uVar1 == 0x27) {
      if (param_2[0x1c] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if (uVar1 == 0x2e) {
      if (param_2[0x1c] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if ((uVar1 == 0x20) && (param_2[0x1c] == *(uint *)(param_3 + 4))) {
      return 1;
    }
  }
  return 0;
}


//! 0x004407B0 sub_main_004407B0
extern "C" bool sub_main_004407B0(u8 *param_1,int param_2)
{
  if (param_2 != 0) {
    return *(int *)(param_1 + 8) != 0 ? true : false;
  }
  int *head = (int *)(param_1 + 0xc);
  for (int *it = *(int **)head; nw::ut::LinkIter<int>(it) != nw::ut::LinkIter<int>((int *)(param_1 + 0xc)); it = *(int **)it) {
    int *found = _Z12sub_00151D10jPKv(*(u8 **)(param_1 + 4),(u32 *)(it - 4));
    if (sub_main_0013F980(param_1,(uint *)found,(u8 *)(it - 8)) != 0) {
      return true;
    }
  }
  return false;
}
