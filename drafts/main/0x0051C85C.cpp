//@flags: fpreg
//! 0x0051C85C sub_main_0051C85C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CFA50(int, int, int);
extern "C" int sub_main_0051C85C(u8 *param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  do {
    if (param_3 == (int *)0x0) {
      return 0;
    }
    iVar3 = *param_3;
    uVar1 = *(uint *)(iVar3 + 0xc);
    bVar4 = (uVar1 & param_4) != 0;
    if (bVar4) {
      uVar1 = *(uint *)(iVar3 + 8);
    }
    if (bVar4 && uVar1 != 0) {
      sub_main_001CFA50(*(undefined4 *)(param_1 + 0x24), *(undefined4 *)(iVar3 + 0x14), *(undefined4 *)(iVar3 + 0x10));
      iVar2 = (**(code **)(iVar3 + 8))(param_1,iVar3,param_2);
      if ((iVar2 != 0) && ((*(uint *)(iVar3 + 0xc) & param_5) == 0)) {
        return iVar2;
      }
    }
    param_3 = (int *)param_3[1];
  } while( true );
}

