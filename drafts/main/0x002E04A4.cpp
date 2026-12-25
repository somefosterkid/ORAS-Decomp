//@flags: O2
//! 0x002E04A4 sub_main_002E04A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002E04A4(int *param_1, uint *param_2, uint *param_3, int param_4)
{
  uint *param_3_c = param_3;
  char cVar1;
  int iVar2;
  uint uStack_28 [4];
  
  do {
    if (param_4 == 0) {
      return;
    }
    (**(code **)(*param_1 + 0x18))(param_1,uStack_28,param_1 + 1);
    iVar2 = 0xf;
    *param_2 = *param_3_c ^ uStack_28[0];
    param_2[1] = param_3_c[1] ^ uStack_28[1];
    param_2[2] = param_3_c[2] ^ uStack_28[2];
    param_2[3] = param_3_c[3] ^ uStack_28[3];
    do {
      cVar1 = *(char *)((int)param_1 + iVar2 + 4) + '\x01';
      *(char *)((int)param_1 + iVar2 + 4) = cVar1;
      if (cVar1 != '\0') break;
      iVar2 = iVar2 + -1;
    } while (0 < iVar2);
    param_4 = param_4 + -1;
    param_3_c = param_3_c + 4;
    param_2 = param_2 + 4;
  } while( true );
}

