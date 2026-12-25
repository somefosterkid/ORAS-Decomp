//! 0x002BF830 sub_main_002BF830
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0061E0B4[];
extern "C" int sub_main_002BC8D4(int);
extern "C" int sub_main_002BC8E4(void);
extern "C" undefined4 sub_main_002C1C18(int, int);
extern "C" undefined4 sub_main_002C2430(void);
extern "C" int sub_main_003B7E64(void);
extern "C" int sub_main_003BAC9C(int);
extern "C" undefined4 sub_main_002BF830(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_002BC8E4();
  uVar3 = ((undefined4)0xE0A1482B);
  if ((iVar1 != 0) &&
     (iVar2 = sub_main_002BC8D4(iVar1), iVar1 = ((int)data_0061E0B4), uVar3 = ((undefined4)0xE0A14827), iVar2 != 0)) {
    if (*(int *)(((int)data_0061E0B4) + 4) == 0) {
      iVar2 = sub_main_003BAC9C(((int)0x2AA0));
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = sub_main_002C1C18(iVar2,param_1);
      }
      *(undefined4 *)(iVar1 + 4) = uVar3;
      sub_main_002C2430();
      sub_main_003B7E64();
    }
    uVar3 = 0;
  }
  return uVar3;
}

