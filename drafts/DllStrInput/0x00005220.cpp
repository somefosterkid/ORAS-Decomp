//! DllStrInput:0x00005220 sub_DllStrInput_00005220
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllStrInput_000001A0(...);
extern "C" int sub_DllStrInput_00000490(...);
extern "C" int sub_DllStrInput_00000498(...);
extern "C" void sub_DllStrInput_00005DC4(...);
//! DllStrInput:0x00005220 sub_DllStrInput_00005220
extern "C" void sub_DllStrInput_00005220(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 100);
  if (param_2 == 0) {
    uVar1 = sub_DllStrInput_000001A0(*(undefined4 *)(*piVar3 + 4),1);
    iVar2 = piVar3[1];
  }
  else {
    uVar1 = sub_DllStrInput_000001A0(*(undefined4 *)(*piVar3 + 4),2);
    iVar2 = piVar3[1];
  }
  int a_11 = iVar2;
  undefined4 a_67 = uVar1;
  sub_DllStrInput_00005DC4(a_11,a_67,param_2 != 0);
  iVar2 = piVar3[1];
  uVar1 = sub_DllStrInput_000001A0(*(undefined4 *)(*piVar3 + 4),4);
  sub_DllStrInput_00000490
            (*(undefined4 *)(iVar2 + 0x21c),*(undefined4 *)(iVar2 + 0x14),0x10000008,uVar1,0x71,7,9,
             8,0xb,10,0);
  sub_DllStrInput_00000490
            (*(undefined4 *)(iVar2 + 0x21c),*(undefined4 *)(iVar2 + 0x14),0x10000009,uVar1,0x72,0xd,
             0xf,0xe,0x11,0x10,0);
  iVar2 = piVar3[1];
  uVar1 = sub_DllStrInput_000001A0(*(undefined4 *)(*piVar3 + 4),3);
  undefined4 uVar1_t85 = uVar1;
  sub_DllStrInput_00000490
            (*(undefined4 *)(iVar2 + 0x21c),*(undefined4 *)(iVar2 + 0x14),0x1000000a,uVar1_t85,0x32,0x27
             ,0x29,0x28,0x2b,0x2a,0);
    sub_DllStrInput_00000498(*(undefined4 *)(piVar3[1] + 0x21c),0);
  return;
}

