//@flags: fpreg
//! 0x00138448 sub_main_00138448
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0013015C(...);
extern "C" int * sub_main_00130300(...);
extern "C" void sub_main_00142654(...);
extern "C" void sub_main_00157CDC(...);
extern "C" void sub_main_0015819C(...);
extern "C" void sub_main_00158408(...);
extern "C" uint sub_main_00138448(int *param_1,undefined4 *param_2)
{
  undefined4 *param_2_c = param_2;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[1];
  puVar2 = param_2_c;
  if (uVar3 != 0) {
    puVar2 = (undefined4 *)*param_1;
}
  uVar1 = 0;
  uVar4 = 0xffffffff;
  if (uVar1 < uVar3) {
      for (;;) {
          if (*(char *)(puVar2 + uVar1 * 7 + 1) == '\0') {
            uVar4 = uVar1;
            if (uVar1 == 0xffffffff) {
              return 0xffffffff;
            }
            break;
          }
          uVar1 = uVar1 + 1;
          if (!(uVar1 < uVar3)) break;
      }
  }
  if (uVar4 == 0xffffffff) {
    return 0xffffffff;
  }
  puVar2 = (undefined4 *)(*param_1 + uVar4 * 0x1c);
  sub_main_0015819C(1,puVar2, param_1, *(u32 *)((u8 *)param_1 + 0x4));
  sub_main_0013015C(*puVar2);
  sub_main_00157CDC(*param_2_c,param_2_c[1]);
  sub_main_00158408(0x200,0x300);
  sub_main_00142654();
  sub_main_00130300( 0x1AFFFFDF,puVar2 + 2);
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 1) = 1;
  return uVar4;
}

