//@flags: fpreg
//! DllShinkaDemo:0x00000B84 sub_DllShinkaDemo_00000B84
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllShinkaDemo_000001D0(u32 size, void* heap);
extern "C" undefined4 sub_DllShinkaDemo_00000218(void* dev, u32 i);
extern "C" undefined4 sub_DllShinkaDemo_00000220(int, int);
extern "C" undefined4 sub_DllShinkaDemo_00000228(int, int);
extern "C" undefined4 sub_DllShinkaDemo_00000230(int, int);
extern "C" undefined4 sub_DllShinkaDemo_00000238(int, int, int, int, int);
extern "C" int sub_DllShinkaDemo_00000240(...);
extern "C" int sub_DllShinkaDemo_00000248(...);
extern "C" u32 data_000041F0[][2];
extern "C" undefined4 * sub_DllShinkaDemo_00000B84(undefined4 *param_1,u8 *param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4)
{
  undefined4 uVar1;
  uint uVar3;
  
  *(Unk_main_vtable_005E1930 * *)param_1 = param_4;
  uVar1 = sub_DllShinkaDemo_00000218(param_4,0);
  param_1[3] = uVar1;
  uVar1 = sub_DllShinkaDemo_00000220(*param_1,1);
  param_1[1] = uVar1;
  uVar1 = sub_DllShinkaDemo_00000228(*param_1,0);
  param_1[2] = uVar1;
  uVar1 = sub_DllShinkaDemo_00000230(*param_1,0);
  param_1[4] = uVar1;
  Unk_main_vtable_005E1930 *p3 = param_3;
  uVar1 = sub_DllShinkaDemo_000001D0(0x30,*(void **)(param_2 + 4));
  if (uVar1 != 0) {
    uVar1 = sub_DllShinkaDemo_00000238(uVar1,*(undefined4 *)(param_2 + 4),*param_1,2,0xffffffff);
  }
  uVar3 = 0;
  param_1[5] = uVar1;
  do {
    sub_DllShinkaDemo_00000240
              (param_1[5],*(undefined4 *)(param_2 + 4),uVar3,p3,
               data_000041F0[uVar3][0],data_000041F0[uVar3][1],uVar3,
               uVar3 + 4,uVar3 + 2,uVar3 + 6,uVar3 + 8,0);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  sub_DllShinkaDemo_00000248(param_1[5],0,0x60001);
  sub_DllShinkaDemo_00000248(param_1[5],1,0x60001);
  return param_1;
}
