//@flags: fpreg
//! DllBattle:0x00028F60 sub_DllBattle_00028F60
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlPlaceArg.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattle_000E0BA4[];
extern "C" const BtlPlaceArg data_DllBattle_000E34A0;
extern "C" undefined4 sub_DllBattle_000001D8(int);
extern "C" int sub_DllBattle_000001E8(int, int);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" void sub_DllBattle_000004E0(int, int);
extern "C" int sub_DllBattle_000004F8(int, int, int, int, int, int);
extern "C" int sub_DllBattle_00000500(int, int, int);
extern "C" int sub_DllBattle_00000540(int, int);
extern "C" int sub_DllBattle_00000550(int, int);
extern "C" int sub_DllBattle_000006C8(void);
extern "C" undefined4 sub_DllBattle_000008E0(int, undefined4 *, int);
extern "C" undefined4 sub_DllBattle_000008E8(u8 *);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u32 b, u32 c);
extern "C" void sub_DllBattle_00028F60(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_68;
  undefined4 uStack_64;
  u32 result;
  BtlPlaceArg arg;
  
  result = *(u32 *)(data_DllBattle_000E0BA4 + 0x30);
  sub_DllBattle_000003E8(&arg, &data_DllBattle_000E34A0, sizeof(arg));
  u32 key = *(u32 *)(*(u8 **)(param_1 + 8) + 0xc);
  arg.place.pos.Set(0.0f, 0.0f, 0.0f);
  arg.place.scaleX = 1.0f;
  arg.place.scaleY = 1.0f;
  arg.place.rot.Set(0.0f, 0.0f, 0.0f);
  arg.result = &result;
  sub_DllBattle_00064990(param_1 + 0xc, key, &arg, *(u32 *)(param_1 + 4), 1);
  sub_DllBattle_00000550(*(undefined4 *)(param_1 + 0x14),1);
  sub_DllBattle_000004E0(*(undefined4 *)(param_1 + 0x14),0);
  uVar3 = 1;
  iVar1 = sub_DllBattle_000004F8(*(undefined4 *)(param_1 + 0x14),1,1,0,0x45,0xffff);
  if (iVar1 != 7) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  if (1 < iVar1 + 1U) {
    do {
      sub_DllBattle_00000500(*(undefined4 *)(param_1 + 0x14),uVar3,0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < iVar1 + 1U);
  }
  iVar1 = sub_DllBattle_00000540(*(undefined4 *)(param_1 + 0x14),0x30);
  *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  iVar1 = sub_DllBattle_00000540(*(undefined4 *)(param_1 + 0x14),0x31);
  *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0xf9) = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd0))(*(int **)(param_1 + 4));
  if (iVar1 != 0) {
    uStack_64 = sub_DllBattle_000001D8(0xd);
    uStack_68 = 2;
    iVar1 = sub_DllBattle_000001E8(0x468U,uStack_64);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = sub_DllBattle_000008E0(iVar1,&uStack_68,0);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar2;
    sub_DllBattle_000006C8();
    *(undefined4 *)(param_1 + 0x104) = 2;
    *(undefined4 *)(param_1 + 0x108) = 2;
    *(undefined1 *)(param_1 + 0x114) = 0;
    uVar2 = sub_DllBattle_000008E8(param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x118) = uVar2;
    *(undefined4 *)(param_1 + 0x10c) = 3;
  }
  *(undefined1 *)(param_1 + 0x11f) = 0;
  return;
}

