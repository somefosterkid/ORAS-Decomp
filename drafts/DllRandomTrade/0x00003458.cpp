//! DllRandomTrade:0x00003458 sub_DllRandomTrade_00003458
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000788(...);
extern "C" int sub_DllRandomTrade_00000790(...);
extern "C" int sub_DllRandomTrade_00000798(...);
extern "C" undefined4 sub_DllRandomTrade_00003458(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x14) != 0) &&
     (iVar1 = sub_DllRandomTrade_00000788
                        (*(undefined4 *)(iVar1 + 0x5c),1,*(undefined4 *)(iVar1 + 0x80)), iVar1 != 0)
     ) {
    iVar1 = sub_DllRandomTrade_00000790(param_2,0x20,0);
    if (iVar1 == 0) {
      iVar1 = sub_DllRandomTrade_00000790(param_2,0x10,0);
      if (iVar1 == 0) {
        return 1;
      }
    
    return 0;
  } else {
      sub_DllRandomTrade_00000798(0x60003,0,0xffffffff, 0);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) = 2;
    
    return 0;
  }}
  return 1;
}

