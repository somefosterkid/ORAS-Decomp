//@flags: fpreg
//! DllSequence:0x0001036C sub_DllSequence_0001036C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000248(...);
extern "C" int sub_DllSequence_00000458(int, int);
extern "C" int sub_DllSequence_00000468(int, int, int, int, int);
extern "C" int sub_DllSequence_00000580(int);
extern "C" int *sub_DllSequence_00000588(void);
extern "C" int sub_DllSequence_00000590(int);
extern "C" int *sub_DllSequence_00000598(void);
extern "C" int sub_DllSequence_000005A0(int);
extern "C" int *sub_DllSequence_000005A8(void);
//! DllSequence:0x0001036C sub_DllSequence_0001036C
static void sub_DllSequence_0001036C_body(int param_1, s32 k0) {
  s32 k0_c = k0;
  
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = k0_c;
  do {
    iVar1 = param_1 + iVar4 * 0x1c;
    { int sb0 = iVar1 + 0x44; sub_DllSequence_00000458(*(undefined4 *)(sb0 + 0x0),*(undefined4 *)(sb0 + 0x18));
    sub_DllSequence_00000468
              (*(undefined4 *)(sb0 + 0x0),*(undefined4 *)(sb0 + 0x4),
               *(undefined4 *)(sb0 + 0x8),*(undefined4 *)(sb0 + 0xC),
               *(undefined4 *)(sb0 + 0x10)); }
    iVar3 = param_1 + iVar4 * 4;
    iVar1 = sub_DllSequence_00000580(*(undefined4 *)(iVar3 + 0x98));
    if (iVar1 == 0) {
      iVar1 = sub_DllSequence_00000590(*(undefined4 *)(iVar3 + 0x98));
      if (iVar1 != 0) {
        iVar1 = sub_DllSequence_00000248(0x1c,**(undefined4 **)(param_1 + 0xc));
        if (iVar1 != 0) {
          piVar2 = (int *)sub_DllSequence_00000598();
        } else {
          piVar2 = (int *)0x0;
        }
        goto LAB_00010450;
      }
      iVar1 = sub_DllSequence_000005A0(*(undefined4 *)(iVar3 + 0x98));
      if (iVar1 != 0) {
        iVar1 = sub_DllSequence_00000248(0x10,**(undefined4 **)(param_1 + 0xc));
        if (iVar1 != 0) {
          piVar2 = (int *)sub_DllSequence_000005A8();
        } else {
          piVar2 = (int *)0x0;
        }
        goto LAB_00010450;
      }
      *(undefined4 *)(iVar3 + 0xa4) = k0_c;
    }
    else {
      iVar1 = sub_DllSequence_00000248(0x10,**(undefined4 **)(param_1 + 0xc));
      if (iVar1 != 0) {
        piVar2 = (int *)sub_DllSequence_00000588();
      } else {
        piVar2 = (int *)k0_c;
      }
LAB_00010450:
      { int **at_1 = (int **)(iVar3 + 0xa4); *at_1 = piVar2; }
      (**(code **)(*piVar2 + 0xc))
                (piVar2,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(iVar3 + 0x98),k0_c);
    }
    iVar4 = iVar4 + 1;
    if (3 <= iVar4) {
      return;
    }
  } while( true );
}

extern "C" void sub_DllSequence_0001036C(int param_1) {
    sub_DllSequence_0001036C_body(param_1, 0);
}

