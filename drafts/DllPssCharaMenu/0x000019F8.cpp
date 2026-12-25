//! DllPssCharaMenu:0x000019F8 sub_DllPssCharaMenu_000019F8
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssCharaMenu_00000360(...);
extern "C" int sub_DllPssCharaMenu_00000378(...);
extern "C" int sub_DllPssCharaMenu_00000380(...);
extern "C" int sub_DllPssCharaMenu_00000388(...);
extern "C" int sub_DllPssCharaMenu_00000390(...);
extern "C" int sub_DllPssCharaMenu_00000398(...);
extern "C" int sub_DllPssCharaMenu_000003A0(...);
extern "C" int sub_DllPssCharaMenu_000003A8(...);
extern "C" int sub_DllPssCharaMenu_00001B84(...);
static __forceinline void SetVec(Vec3 &v, int x, f32 y, f32 z) { v.x = x; v.y = y; v.z = z; }
extern "C" void sub_DllPssCharaMenu_000019F8(u8 *param_1)
{

  
  int iVar2;
  
  
  sub_DllPssCharaMenu_00000378(*(undefined4 *)(param_1 + 0xec));
  int iVar1 = sub_DllPssCharaMenu_00000380(*(undefined4 *)(param_1 + 0xec));
  Vec3 pos;
  SetVec(pos, iVar1, 0.0f, 0.0f);
  sub_DllPssCharaMenu_00000388(*(undefined4 *)(param_1 + 0x5c),0,0x67,&pos);
  if (!(iVar1 < 0)) {
    iVar2 = iVar1;
  }
  else {
    iVar2 = -iVar1;
  }
  uint uVar3 = 0xff;
  if (0x3C <= (short)iVar2) {
    if (!(iVar1 < 0)) {
      iVar2 = iVar1;
    }
    else {
      iVar2 = -iVar1;
    }
    uVar3 = ((0xa0 - (short)iVar2) * 0xff) / 100 & 0xff;
  }
  sub_DllPssCharaMenu_00000390(*(undefined4 *)(param_1 + 0x5c),0,0x67,uVar3);
  if (*(char *)(param_1 + 0xb5) == '\0') {
    if (!(iVar1 < 0)) {
      iVar2 = iVar1;
    }
    else {
      iVar2 = -iVar1;
    }
    if (((0xA0 <= (short)iVar2) &&
        (iVar2 = sub_DllPssCharaMenu_00000398(*(undefined4 *)(param_1 + 0xec)), iVar2 != 0)) &&
       (iVar2 = sub_DllPssCharaMenu_000003A0(*(undefined4 *)(param_1 + 0xec)), iVar2 != 0)) {
      sub_DllPssCharaMenu_00001B84(param_1, iVar1);
      sub_DllPssCharaMenu_000003A8(*(undefined4 *)(param_1 + 0xec),(int)(short)-(short)iVar1);
      sub_DllPssCharaMenu_00000360(*(undefined4 *)(param_1 + 0xec),0,iVar1);
    }
  }
  return;
}

