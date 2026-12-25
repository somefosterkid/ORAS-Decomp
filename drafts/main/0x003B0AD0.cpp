//@flags: fpregO2
//! 0x003B0AD0 sub_main_003B0AD0
#include "types.h"
#include "Unk_main_small_00353EDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0036ECC4(...);
extern u8 data_00617A58[];
//! 0x003B0AD0 sub_main_003B0AD0
extern "C" undefined4 sub_main_003B0AD0(u8 *param_1)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  undefined4 uVar2;
  u8 cVar4;
  
  uVar1 = sub_main_0036ECC4(*(Unk_main_OwnerC **)(data_00617A58 + 4));
  if (uVar1 == 0) {
    if (*(char *)(param_1_c + 8) == '\0') {
      cVar4 = '\0';
    for (int iVar3 = 0; iVar3 < 0x1a; cVar4 = cVar4 + '\x01', iVar3 = iVar3 + 1) {
        if ((*(ushort *)(*(int *)(param_1_c + 4) + iVar3 * 4) == 0xFFFF) &&
           (*(ushort *)(*(int *)(param_1_c + 4) + iVar3 * 4 + 2) == 0xFFFF)) break;}
      *(char *)(param_1_c + 8) = cVar4;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

