//! DllStrInput:0x00006038 sub_DllStrInput_00006038
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllStrInput_00000238(...);
extern "C" int sub_DllStrInput_00000588(...);
extern "C" int sub_DllStrInput_00000590(...);
extern "C" int sub_DllStrInput_00000598(...);
extern "C" int sub_DllStrInput_000005A0(...);
extern "C" undefined4 sub_DllStrInput_000067D4(...);
extern "C" int sub_DllStrInput_00006038(u8 *param_1)

{
  int iVar1;
  
  iVar1 = sub_DllStrInput_000067D4(*(undefined4 *)(param_1 + 0x224),*(undefined4 *)(param_1 + 0x10))
  ;
  if (iVar1 != 0) {
    return 0x11;
  }
  iVar1 = sub_DllStrInput_00000588(*(undefined4 *)(param_1 + 0x21c));
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar1 = sub_DllStrInput_00000238(*(undefined4 *)(param_1 + 0x21c));
      if (iVar1 == 0x10000008 || iVar1 == 0x10000009) {
        return 3;
      }
      if (iVar1 == 0x1000000a) {
        return 0;
      }
      return 2;
    }
    if (iVar1 == 3) {
      iVar1 = sub_DllStrInput_000005A0(*(undefined4 *)(param_1 + 0x21c));
      if (iVar1 == 0x10000000) {
        return 9;
      }
      if (iVar1 == 0x10000001) {
        return 10;
      }
      if (iVar1 == 0x10000002) {
        return 0xb;
      }
      if (iVar1 == 0x10000003) {
        return 0xc;
      }
      if (iVar1 == 0x10000004) {
        return 0xf;
      }
      if (iVar1 == 0x10000005) {
        return 0x10;
      }
      if (iVar1 == 0x10000006) {
        return 0x13;
      }
      if (iVar1 == 0x10000007) {
        return 0x14;
      }
      if (iVar1 == 0x10000008) {
        return 5;
      }
      if (iVar1 != 0x10000009) {
        if (iVar1 == 0x1000000a) {
          iVar1 = 0x17;
        }
        else {
          iVar1 = iVar1 + 0x18;
        }
        return iVar1;
      }
      return 7;
    }
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x10,0);
  if (iVar1 != 0) {
    return 0x16;
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x20,0);
  if (iVar1 != 0) {
    return 0xe;
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x40,0);
  if (iVar1 != 0) {
    return 0x15;
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x80,0);
  if (iVar1 != 0) {
    return 0xd;
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x100,0);
  if (iVar1 != 0) {
    return 4;
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x200,0);
  if (iVar1 != 0) {
    return 6;
  }
  iVar1 = sub_DllStrInput_00000590(*(undefined4 *)(param_1 + 0xc),0x1000,0);
  if (iVar1 != 0) {
    return 8;
  }
  iVar1 = sub_DllStrInput_00000598(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 != -3) {
    return 0;
  }
  return 1;
}

