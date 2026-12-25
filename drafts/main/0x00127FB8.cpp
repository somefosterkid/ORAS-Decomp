//! 0x00127FB8 sub_main_00127FB8
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00135D44(u8 *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, int);
extern "C" undefined4 sub_main_00135EF4(u8 *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, int);
extern "C" undefined4 sub_main_00135FD8(u8 *, int, Unk_main_vtable_005DF63C *, int);
extern "C" int sub_main_0013ECE0(void);
extern "C" undefined4 sub_main_0014A630(...);
extern "C" undefined4 sub_main_0014A9BC(u8 *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, int);
extern "C" int sub_main_0014ABC8(u8 *, int, Unk_main_vtable_005DF63C *, int, int);
extern "C" undefined4 sub_main_001529D8(int, Unk_main_vtable_005DF63C *);
extern "C" int sub_main_00152EFC(int, Unk_main_vtable_005DF63C *);
extern "C" undefined4 sub_main_00127FB8(u8 *param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DF63C *param_3, Unk_main_vtable_005DF63C *param_4,undefined4 param_5)
{
  Unk_main_vtable_005DF63C *param_3_c = param_3;
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_1 + 4) == 0) ||
     (iVar1 = sub_main_0013ECE0(),
     (iVar1 == 0 || param_2 == (Unk_main_vtable_005DF63C *)0xffffffff) ||
     param_3_c == (Unk_main_vtable_005DF63C *)0x0)) {
    return 0;
  }
  uVar4 = 0;
  *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + 1;
  if (*(char *)(param_1 + 0x20a) != '\0') goto LAB_00127ee4;
  switch((uint)param_2 >> 0x18) {
  case 1:
    if ((iVar1 = sub_main_00152EFC(*(undefined4 *)(param_1 + 4),param_2)) == 1) {
      uVar4 = sub_main_00135EF4(param_1,param_2,param_3_c,param_4,param_5);
      break;
    }
    if (iVar1 == 3) {
      uVar4 = sub_main_0014A630((int *)param_1,param_2,param_3_c,(uint)param_4,param_5,-1);
      break;
    }
  default:
LAB_00127ee4:
    uVar4 = 0;
    break;
  case 2:
    uVar4 = sub_main_00135D44(param_1,param_2,param_3_c,param_4,param_5);
    break;
  case 3:
    uVar4 = sub_main_0014A9BC(param_1,param_2,param_3_c,param_4,param_5);
    break;
  case 5:
    if (((uint)param_4 & 8) != 0) {
      uVar2 = sub_main_001529D8(*(undefined4 *)(param_1 + 4),param_2);
      iVar1 = sub_main_0014ABC8(param_1,uVar2,param_3_c,param_5,1);
      if (iVar1 == 0) break;
    }
    uVar4 = 1;
    break;
  case 6:
    uVar2 = sub_main_001529D8(*(undefined4 *)(param_1 + 4),param_2);
    iVar1 = sub_main_0014ABC8(param_1,uVar2,param_3_c,param_5,1);
    if (iVar1 != 0) {
      uVar4 = sub_main_00135FD8(param_1,iVar1,param_3_c,param_5);
    }
  }
  sVar3 = *(short *)(param_1 + 0x208) + -1;
  *(short *)(param_1 + 0x208) = sVar3;
  if (sVar3 != 0) {
      return uVar4;
  }
    *(undefined1 *)(param_1 + 0x20a) = 0;
  return uVar4;
}

