//@flags: fpreg
//! DllGts:0x0000FA64 sub_DllGts_0000FA64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000041C(...);
extern "C" int sub_DllGts_0000042C(...);
extern "C" int sub_DllGts_00000554(...);
extern "C" int sub_DllGts_00000BEC(...);
extern "C" undefined4 sub_DllGts_00000BF4(...);
extern "C" int sub_DllGts_00000BFC(...);
extern "C" int sub_DllGts_00000C04(...);
extern "C" int sub_DllGts_00000C0C(...);
extern "C" int sub_DllGts_00000C14(...);
extern "C" undefined4 sub_DllGts_0000FA64(u8 *param_1)
{
  char cVar1;
  s8 uVar2;
  int iVar3;
  bool bVar4;
  uint auStack_f0 [58];
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
    sub_DllGts_00000BEC();
    uVar2 = sub_DllGts_00000BF4();
    auStack_f0[0] = (uint)*(ushort *)(param_1 + 0xd0);
    iVar3 = sub_DllGts_00000BFC(*(undefined4 *)(param_1 + 4),
                                *(undefined4 *)(*(int *)(param_1 + 8) + 4),
                                *(undefined4 *)(*(int *)(param_1 + 8) + 8),uVar2);
    if (iVar3 == 0) goto LAB_0000fb5c;
    uVar2 = 1;
    break;
  case 1:
    iVar3 = sub_DllGts_00000C04(*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) goto LAB_0000fb5c;
    uVar2 = 2;
    break;
  case 2:
    sub_DllGts_00000554(*(undefined4 *)(param_1 + 0x24),auStack_f0);
    sub_DllGts_00000C0C(*(undefined4 *)(param_1 + 4),0,param_1 + 0x30,auStack_f0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined4 *)(param_1 + 0xc) = 3;
    goto LAB_0000fb5c;
  case 3:
    if ((*(int *)(param_1 + 0x20) != 0) &&
       (iVar3 = sub_DllGts_00000C14(*(undefined4 *)(param_1 + 4),
                                    *(undefined4 *)(*(int *)(param_1 + 8) + 4),
                                    *(undefined4 *)(param_1 + 0x14)), iVar3 != 0))
    goto LAB_0000fb5c;
    uVar2 = 4;
    break;
  default:
    goto LAB_0000fb5c;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
LAB_0000fb5c:
  cVar1 = *(char *)(param_1 + 0x10);
  bVar4 = cVar1 == '\x01';
  if (bVar4) {
    cVar1 = *(char *)(param_1 + 0x18);
  }
  if ((bVar4 && cVar1 == '\0') &&
     (iVar3 = sub_DllGts_0000041C(*(undefined4 *)(param_1 + 4)), iVar3 == 0)) {
    sub_DllGts_0000042C(*(undefined4 *)(param_1 + 4));
    return 1;
  }
  return 0;
}

