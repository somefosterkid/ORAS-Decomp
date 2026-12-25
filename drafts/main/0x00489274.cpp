//@flags: fpreg
//! 0x00489274 sub_main_00489274
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003897BC(...);
extern "C" void sub_main_0038BAC0(int, int *, int);
extern "C" void sub_main_0038D11C(int, int, int);
extern "C" void sub_main_00392098(...);
//! 0x00489274 sub_main_00489274
extern "C" void sub_main_00489274(u8 *param_1,undefined4 param_2,int *param_3)
{
  u8 *param_1_s2 = param_1;
  u8 *param_1_s = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  u8 *iVar4;
  
  if (*(int *)(param_1 + 0x188) != -1) {
    sub_main_0038BAC0(*(undefined4 *)(param_1 + 0x18c),param_3,0);
    sub_main_0038D11C(*(undefined4 *)(param_1 + 0x18c),0, 0);
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 500)) {
      do {
        iVar4 = param_1 + iVar3 * 0x40;
        if (*(char *)(iVar4 + 0x1fc) != '\0') {
          iVar1 = 0;
          do {
            iVar2 = *(int *)(param_1 + iVar1 * 4 + 0x3ad0);
              if (iVar2 >= 0) {
              *(int *)(param_1 + 0x3928) = iVar3;
              *(int *)(param_1 + 0x392c) = iVar2;
              sub_main_003897BC(*(undefined4 *)(param_1 + 0x18c),param_3,0,0,
                                *(int *)(param_1 + 0x188) + iVar2);
              sub_main_00392098(*(Unk_main_vtable_005DECDC **)(param_1 + 0x18c),param_2,param_3,
                                iVar4 + 0x1f8,*(int *)(param_1 + 0x188) + iVar2,0);
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < 4);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 500));
    }
    *(undefined4 *)(param_1_s + 0x3adc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3ad0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3ad4) = 0xffffffff;
    *(undefined4 *)(param_1_s2 + 0x3ad8) = 0xffffffff;
  }
  return;
}

