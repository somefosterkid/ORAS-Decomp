//! 0x004B2144 sub_main_004B2144
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004B2144 sub_main_004B2144
#include "proto/sub_main_0012BB30.h"
#include "main/sub_main_0012BCA4.h"
#include "main/Unk_sub_main_003AA200_temp_r0_0.h"
#include "main/Unk_sub_main_003AA200_temp_r0.h"
typedef long long s64;
typedef unsigned long long u64;
extern "C" char sub_main_004B2144(u8 *param_1)
{
  int cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar1_s;
  
  piVar2 = (int *)(param_1 + 8);
  cVar1 = '\0';
  if (uVar3 != 0) {
    iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2);
    uVar5 = iVar4 + uVar3;
    cVar1 = '\0';
    while (uVar3 = (uint)*(byte *)(uVar3 + 1) + uVar3 + 2, uVar3 <= uVar5) {
      cVar1_s = cVar1_s + '\x01';
    }
  }
  return cVar1;
}

