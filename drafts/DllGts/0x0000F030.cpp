//! DllGts:0x0000F030 sub_DllGts_0000F030
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000294(int, int);
extern "C" int sub_DllGts_000003E4(int);
extern "C" undefined4 sub_DllGts_000008AC(...);
extern "C" int sub_DllGts_00000A34(...);
extern "C" int *sub_DllGts_00000A9C(int, int);
extern "C" int sub_DllGts_00000AA4(int *, int, int);
extern "C" char sub_DllGts_00000AAC(int *, int);
extern "C" undefined4 sub_DllGts_0000F030(u8 *param_1,int param_2,u8 *param_3)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((param_2 == 0) || (iVar2 = sub_DllGts_000003E4(*(undefined4 *)(param_3 + 0x14)), iVar2 != 0))
  {
    uVar3 = sub_DllGts_000008AC(*(undefined4 *)(param_1 + 0x20));
    sub_DllGts_00000A34(uVar3,0x217,0x60003, 0);
  }
  else {
    iVar2 = sub_DllGts_00000294(0xc,*(undefined4 *)(param_1 + 0x28));
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)sub_DllGts_00000A9C(iVar2,*(undefined4 *)(param_1 + 0x28));
    }
    sub_DllGts_00000AA4(piVar4,param_2,0);
    cVar1 = sub_DllGts_00000AAC(piVar4,0x14);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    if (cVar1 != -1) {
      if (cVar1 == '\0') {
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x728) = 1;
        uVar3 = *(undefined4 *)(param_1 + 0x20);
      }
      else {
        if (cVar1 != -2) {
          uVar3 = sub_DllGts_000008AC();
          sub_DllGts_00000A34(uVar3, 0x217, 0x60001);
          return 1;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x728) = 2;
        uVar3 = *(undefined4 *)(param_1 + 0x20);
      }
      goto code_r0x0000f154;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x728) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
code_r0x0000f154:
  uVar3 = sub_DllGts_000008AC(uVar3);
  sub_DllGts_00000A34(uVar3,0x217,0x60003, 0);
  return 0;
}

