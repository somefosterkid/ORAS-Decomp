//@flags: fpreg
//! DllFriendEntry:0x000027CC sub_DllFriendEntry_000027CC
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_00003400.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_00000250(int, int);
extern "C" int sub_DllFriendEntry_00000288(void);
extern "C" undefined4 sub_DllFriendEntry_000003B0(undefined4 *, int);
extern "C" undefined4 * sub_DllFriendEntry_000003E0(...);
extern "C" int sub_DllFriendEntry_000003E8(undefined4 *, int, int);
extern "C" int sub_DllFriendEntry_000003F0(undefined4 *, int, int, int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllFriendEntry_00000490(...);
extern "C" int sub_DllFriendEntry_00000498(undefined4 *, int, int, int, int);
extern "C" undefined4 sub_DllFriendEntry_000004A0(void);
extern "C" undefined4 sub_DllFriendEntry_000004A8(int, int, int, int, int);
extern "C" undefined4 * sub_DllFriendEntry_000027CC(Unk_DllFriendEntry_vtable_00003400 *param_1,int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)sub_DllFriendEntry_000003E0(param_1, param_2, *(u32 *)((u8 *)param_2 + 0x10), *(u32 *)((u8 *)param_2 + 0x10));
  *puVar1 = 0x3400;
  puVar1[0x1d] = param_2;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  *(undefined1 *)(puVar1 + 0x22) = 0;
  *(undefined1 *)((int)puVar1 + 0x8b) = 0;
  puVar1[0x20] = 0;
  *(undefined1 *)((int)puVar1 + 0x89) = 0;
  *(undefined1 *)(puVar1 + 0x23) = 0;
  puVar1[0x21] = 0;
  *(undefined1 *)((int)puVar1 + 0x8a) = 0;
  *(undefined1 *)((int)puVar1 + 0x8d) = 0;
  puVar1[5] = 0;
  sub_DllFriendEntry_000003E8(puVar1,param_2,1);
  sub_DllFriendEntry_000003F0(puVar1,param_2,0,1,0x304c,1,0x3060,1,0x82,1,0,8);
  sub_DllFriendEntry_00000490(puVar1[0x17],0,0x3078,5);
  uVar2 = sub_DllFriendEntry_000003B0(puVar1,0);
  sub_DllFriendEntry_00000498(puVar1,param_2,uVar2,0x30dc,6);
  iVar3 = sub_DllFriendEntry_00000250(0x10,*(undefined4 *)(param_2 + 4));
  uVar2 = 0;
  if (iVar3 != 0) {
    sub_DllFriendEntry_00000288();
    uVar2 = sub_DllFriendEntry_000004A0();
    uVar2 = sub_DllFriendEntry_000004A8(iVar3, uVar2, *(undefined4 *)(param_2 + 4), 3, 0);
  }
  puVar1[0x1e] = uVar2;
  return puVar1;
}

