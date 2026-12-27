
//! DllField:0x000E5298 sub_DllField_000E5298
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" undefined4 sub_DllField_00000200(...);
extern "C" int * sub_DllField_00000208(...);
extern "C" int sub_DllField_00002C80(...);
extern "C" int sub_DllField_00002F68(...);
extern "C" int sub_DllField_00003868(...);
//! DllField:0x000E5298 sub_DllField_000E5298
extern "C" undefined4 sub_DllField_000E5298(u8 * param_1 , s32 param_2 ) {
  u8 * param_1_t15 = param_1;
  u8* param_1_c71 = param_1_t15;
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  sub_DllField_00002C80(param_2,0,**(int **)(param_1 + 8) + 0x129a0);
  puVar1 = (uint *)sub_DllField_00003868
                             (*(undefined4 *)(param_1_c71 + 0xc),*(undefined4 *)(param_1_c71 + 0x10));
  uVar5 = *puVar1;
  uint uVar5_l = uVar5;
  const int &zero = 0;
  if (uVar5_l <= 5) {
    { int rc = sub_DllField_000001F8(0x28,*(undefined4 *)(param_1 + 4)); iVar2 = rc; }
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      uVar3 = sub_DllField_00000200(8);
      piVar4 = (int *)sub_DllField_00000208(iVar2,uVar3,0x2d,*(undefined4 *)(param_1 + 4),zero,5);
    }
    sub_DllField_00002F68(param_2,1,piVar4,uVar5_l + 0x34,zero);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  return 0xc;
}

