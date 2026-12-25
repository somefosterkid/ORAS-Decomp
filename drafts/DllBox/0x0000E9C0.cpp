//! DllBox:0x0000E9C0 sub_DllBox_0000E9C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_000001B8(...);
extern "C" undefined4 sub_DllBox_000001D8(...);
extern "C" undefined4 sub_DllBox_00000378(...);
extern "C" int sub_DllBox_000004B0(...);
extern "C" int sub_DllBox_000004B8(...);
extern "C" int sub_DllBox_000004C0(...);
extern "C" int sub_DllBox_000004C8(...);
extern u8 data_0000EA88[];
extern "C" bool sub_DllBox_0000E9C0(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  u8 *iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  union { undefined4 u[2]; f32 f[2]; } st;
  
  { int rc = sub_DllBox_000004B0(*(undefined4 *)(param_1 + 0x18),0); iVar2 = rc; }
  if (iVar2 != 0) {
    uVar3 = sub_DllBox_000001D8(*(undefined4 *)(param_1 + 4),2);
    iVar1 = data_0000EA88;
    uVar4 = sub_DllBox_00000378(uVar3,iVar1);
    st.u[0] = 0;
    sub_DllBox_000004B8(*(undefined4 *)(param_1 + 0x18),0,uVar4,0);
    st.f[0] = 1.0f;
    st.f[1] = 1.0f;
    sub_DllBox_000004C0(*(undefined4 *)(param_1 + 4),2,iVar1,st.f);
    sub_DllBox_000001B8(*(undefined4 *)(param_1 + 4),2,iVar1,param_2_c);
    uVar3 = sub_DllBox_00000378(uVar3,iVar1 + 2);
    st.u[0] = 0;
    sub_DllBox_000004C8(*(undefined4 *)(param_1 + 0x18),0,uVar3, 0);
  }
  return iVar2 != 0;
}

