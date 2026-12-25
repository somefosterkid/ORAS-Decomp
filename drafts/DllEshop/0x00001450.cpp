//! DllEshop:0x00001450 sub_DllEshop_00001450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_000001F0(...);
extern "C" int sub_DllEshop_00000328(...);
extern "C" int sub_DllEshop_00000330(...);
extern "C" int sub_DllEshop_00000338(...);
extern "C" int sub_DllEshop_00000340(...);
extern "C" int sub_DllEshop_00000C60(...);
extern "C" undefined4 sub_DllEshop_00001450(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = sub_DllEshop_00000C60();
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xc4) == 0xf) {
      iVar2 = sub_DllEshop_000001F0();
      iVar2 = (**(code **)(*(int *)(**(int **)(iVar2 + 0x1c) + 0x1de60) + 0xc))((int *)(**(int **)(iVar2 + 0x1c) + 0x1de60));
      sub_DllEshop_00000328(iVar2 + 0x200,0xA48U);
      iVar2 = sub_DllEshop_000001F0();
      piVar3 = *(int **)(iVar2 + 0x1c);
      iVar2 = piVar3[6];
      sub_DllEshop_00000330(iVar2);
      sub_DllEshop_00000338(iVar2,*piVar3 + 0xeb0);
      sub_DllEshop_00000340(piVar3,*(undefined4 *)(param_1 + 0x2c));
      uVar1 = 3;
    }
    else {
      uVar1 = 0x16;
    }
    *(undefined1 *)(param_1 + 200) = uVar1;
    return 0x14;
  }
  iVar2 = sub_DllEshop_000001F0();
  piVar3 = *(int **)(iVar2 + 0x1c);
  iVar2 = piVar3[6];
  sub_DllEshop_00000330(iVar2);
  sub_DllEshop_00000338(iVar2,*piVar3 + 0xeb0);
  sub_DllEshop_00000340(piVar3,*(undefined4 *)(param_1 + 0x2c));
  return 2;
}

