//@flags: fpreg
//! 0x00430BD0 sub_main_00430BD0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_00160294(int *);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(void);
extern "C" void sub_main_00170414(int *);
extern "C" undefined4 sub_main_002E63E8(void);
extern int data_00430EAC;
extern int data_005DFF60;
extern "C" void sub_main_00430BD0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_18;
  
  iVar2 = data_00430EAC;
  uStack_18 = param_4;
  if (param_1[10] != 0) {
    cVar1 = (char)param_1[0xd];
    while (cVar1 == '\0') {
      iVar3 = *(int *)param_1[10];
      armintr_svc36();
      if (iVar3 < 0) {
        sub_main_0016037C();
      }
      if (iVar2 != iVar3 * 0x400000) break;
      sub_main_00133218(&data_005DFF60,0);
      cVar1 = (char)param_1[0xd];
    }
  }
  sub_main_00160294(param_1 + 0xe);
  if ((param_1[0xd] == '\0') &&
     (puVar4 = (undefined4 *)param_1[0xb], puVar4 != (undefined4 *)0x0)) {
    uStack_18 = sub_main_002E63E8();
    (**(code **)*puVar4)(puVar4,&uStack_18);
  }
  sub_main_0016035C(param_1 + 0xe);
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    (**(code **)(*param_1 + 0x14))(param_1);
    if ((char)param_1[9] != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}

