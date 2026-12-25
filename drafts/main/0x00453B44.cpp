//! 0x00453B44 sub_main_00453B44
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" void sub_main_0010A350(...);
extern "C" void sub_main_0037432C(int param_1,int param_2);
extern "C" void sub_main_00457D20(...);
extern "C" char * sub_main_00453B44(char *param_1, u32 arg1, u32 arg2)
{
  int *piVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if ((param_1[0x24] != '\x02') && (*param_1 == '\x02')) {
    piVar1 = *(int **)(param_1 + 8);
    while (((piVar1 != (int *)0x0 && (*(int *)(*piVar1 + 0x8c) != 0)) &&
           (*(char *)(*(int *)(*piVar1 + 0x8c) + 0x18) == '\x06'))) {
      piVar1 = (int *)piVar1[2];
    }
  }
  do {
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      sub_main_0010A350(*(Unk_main_vtable_005E1930 **)(param_1 + 4));
      *param_1 = '\0';
      if (param_1[0x24] != '\x02') {
        if (param_1[0x24] == '\x03') {
          sub_main_0037432C(*(undefined4 *)(param_1 + 0x1c),1);
          if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
          }
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = '\0';
          param_1[0x1f] = '\0';
        }
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        sub_00145334(param_1 + 0x10,&uStack_28,0x15);
      }
      return param_1;
    }
    iVar2 = **(int **)(param_1 + 8);
    for (piVar1 = *(int **)(param_1 + 8); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      if (*piVar1 == iVar2) {
        if (piVar1 != (int *)0x0) {
          if (piVar1[1] != 0) {
            *(int *)(piVar1[1] + 8) = piVar1[2];
          } else {
            *(int *)(param_1 + 8) = piVar1[2];
          }
          if (piVar1[2] != 0) {
            *(int *)(piVar1[2] + 4) = piVar1[1];
          } else {
            *(int *)(param_1 + 0xc) = piVar1[1];
          }
          _ZdlPv(param_1, arg1, arg2);
        }
        break;
      }
    }
    if (iVar2 != 0) {
      sub_main_00457D20(iVar2);
      _ZdlPv(iVar2);
    }
  } while( true );
}

