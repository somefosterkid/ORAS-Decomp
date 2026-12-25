//@flags: fpreg
//! 0x00187D6C sub_main_00187D6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00134924(...);
extern "C" void sub_main_0017FA84(...);
extern "C" int sub_main_0017FB54(...);
extern "C" void sub_main_0017FB64(...);
extern "C" void sub_main_0017FDF0(...);
extern "C" void sub_main_00187D6C(int param_1,int param_2)
{
  int param_1_c2 = param_1;
  int param_1_c = param_1_c2;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  sub_main_0017FB54((int)(char)param_2);
  iVar2 = 0;
LAB_00187e10:
  do {
    iVar1 = param_1_c + param_2 * 0x10 + iVar2 * 8;
    { int sb0 = iVar1 + 0x290; if (*(char *)(sb0 + 0x4) == '\x01') {
      switch (iVar2) {
      case 0:
          {
        sub_main_0017FA84(*(undefined4 *)(sb0 + 0x0));
        iVar2 = 1;
        *(undefined1 *)(sb0 + 0x4) = 2;
        goto LAB_00187e10;
          }
          break;
      case 1:
          {
        sub_main_0017FB64(*(undefined4 *)(sb0 + 0x0), 0);
        *(undefined1 *)(sb0 + 0x4) = 2;
          }
          break;
      }
    } }
    iVar2 = iVar2 + 1;
    if (1 < iVar2) {
      iVar2 = param_1_c + param_2 * 0xc;
      if (*(int *)(iVar2 + 0x54) != 0) {
        sub_main_0017FDF0((int)(char)param_2);
        param_1_c = param_1_c + param_2 * 8;
        *(undefined4 *)(param_1_c + 0x280) = 0;
        *(undefined4 *)(param_1_c + 0x284) = 0;
        piVar3 = *(int **)(iVar2 + 4);
        if (piVar3 != (int *)(iVar2 + 4)) {
          do {
            (**(code **)(piVar3[-1] + 0xc))(piVar3 + -1);
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(iVar2 + 4));
        }
        sub_main_00134924((int *)(iVar2 + 0x54),*(undefined4 *)(iVar2 + 4),iVar2 + 4, 0);
        return;
      }
      return;
    }
  } while( true );
}

