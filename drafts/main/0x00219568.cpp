//! 0x00219568 sub_main_00219568
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" uint * sub_main_00184910(u32 size);
extern "C" bool sub_main_0020338C(...);
extern "C" int sub_main_00240CDC(undefined4 *, int, int, int);
extern "C" void sub_main_00240D0C(undefined4 *, uint *, int);
extern "C" undefined4 *sub_main_00240DD0(undefined4 *, int);
extern "C" int *sub_main_00240E08(undefined4 *);
extern "C" void sub_main_002A41E8(u8 *, int);
extern "C" int sub_main_002A4274(...);
extern u8 data_002196F8[];
extern u32 data_002196FC[];
extern "C" undefined4 sub_main_00219568(u8 *param_1,u8 *param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_20 [3];
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar1 + 0x10) - iVar3) < 2) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    uVar4 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18) + iVar3);
    *(int *)(param_1 + 0xc) = iVar3 + 2;
    if ((uint)(*(int *)(iVar1 + 0x10) - (iVar3 + 2)) < uVar4) {
      *(undefined1 *)(param_1 + 4) = 1;
      return 0;
    }
    if (uVar4 != 0) {
      sub_main_002A41E8(param_2,uVar4 + 1);
      if (*(int *)(data_002196F8 + 0x10) == 1) {
        sub_main_00240DD0(auStack_20,uVar4 + 1);
        sub_main_0020338C(param_1,auStack_20[0],uVar4);
        sub_main_00240CDC(auStack_20,*(undefined4 *)(param_2 + 4),uVar4,0);
        sub_main_00240E08(auStack_20);
      }
      else if ((*(int *)(data_002196F8 + 0x10) == 0) && (*data_002196FC == 1)) {
        sub_main_00240DD0(auStack_20,0);
        puVar2 = (uint *)sub_main_00184910(uVar4 * 2 + 4);
        *puVar2 = uVar4;
        sub_main_0020338C(param_1,puVar2 + 1,uVar4 << 1);
        sub_main_00240D0C(auStack_20,puVar2 + 1,0);
        sub_main_002A4274(param_2,auStack_20[0]);
        sub_main_00160F18(puVar2);
        sub_main_00240E08(auStack_20);
      }
      else {
        sub_main_0020338C(param_1,*(undefined4 *)(param_2 + 4),uVar4 << 1);
      }
    }
  }
  return 1;
}

