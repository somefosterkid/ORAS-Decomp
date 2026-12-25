//! 0x00133704 sub_main_00133704
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00125220(int *, int);
extern "C" int sub_main_00133878(uint *);
extern "C" void sub_main_0017E9BC(int, int, int);
extern "C" void sub_main_0017EA10(int, s32);
extern undefined4 data_006124E0;
extern "C" void sub_main_00133704(int *param_1)
{
  
  
  uint uVar3;
  int iStack_4;
  
  undefined4 uVar1 = data_006124E0;
  sub_main_0017E9BC(uVar1, 0, 0);
  int iVar2 = (((int)data_006124E0));
  {
    uint uStack_8;
    if (*(char *)((((int)data_006124E0)) + 0xb) == '\0') {
      if (*(char *)((((int)data_006124E0)) + 10) == '\0') {
        *(undefined1 *)((((int)data_006124E0)) + 10) = 1;
        { int sb0 = iVar2 + 0x1E8; sub_main_00133878(&uStack_8);
        *(uint *)(sb0 + 0x0) = 1 - uStack_8;
        *(uint *)(sb0 + 0x4) = -(iStack_4 + (uint)(1 < uStack_8)); }
        *param_1 = 1;
        param_1[1] = 0;
      }
      else {
        {  sub_main_00133878(&uStack_8);
        uVar3 = *(uint *)((iVar2 + 0x1E8) + 0x0);
        param_1[1] = iStack_4 + *(int *)((iVar2 + 0x1E8) + 0x4) + (uint)(u32)(((u64)(u32)(uStack_8) + (u32)(uVar3)) >> 32); }
        *param_1 = uStack_8 + uVar3;
      }
    }
    else {
      sub_main_00125220(param_1,1);
    }
  }
  sub_main_0017EA10(uVar1, 0);
  return;
}

