//! 0x00108AD8 sub_main_00108AD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010E34C(...);
extern "C" void sub_main_0010E770(...);
extern "C" void sub_main_00110F0C(...);
extern "C" void sub_main_00111000(...);
extern "C" void sub_main_0011377C(...);
extern "C" void sub_main_00114518(...);
extern u32 data_0063106C[];
//! 0x00108AD8 sub_main_00108AD8
extern "C" int * sub_main_00108AD8(u8 *param_1)
{
  u8 cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 != '\x02') {
    if (*(char *)(param_1 + 0xd) != cVar1) {
      uVar4 = *data_0063106C;
      if (cVar1 == '\0') {
        sub_main_00110F0C(uVar4,0);
      }
      else {
        sub_main_00110F0C(uVar4,1);
        sub_main_00111000(uVar4);
      }
      *(undefined1 *)(param_1 + 0xe) = 0;
      *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_1 + 0xc);
    }
    *(undefined1 *)(param_1 + 0xc) = 2;
  }
  sub_main_0011377C(*(undefined4 *)(param_1 + 0x24));
  sub_main_00114518(*(undefined4 *)(param_1 + 0x40));
  sub_main_0010E770(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18)
                   );
  iVar2 = sub_main_0010E34C(param_1);
  if (iVar2 == 0) {
    piVar3 = *(int **)(param_1 + 0x18);
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      piVar3 = (int *)(int)(*(char *)&piVar3[3]);
    }
    if (iVar2 == 0) { if (piVar3 == (int *)0x0) {
      return piVar3;
    } }
  }
  return (int *)0x1;
}

