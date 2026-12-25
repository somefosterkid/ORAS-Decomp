//! 0x00243510 sub_main_00243510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CD10(...);
extern undefined4 data_005D52E4[];
extern u8 data_006699D4[];
extern "C" void sub_main_00243510(undefined4 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar2 = sub_main_004ACCE8(param_2);
  if (iVar2 == 0) {
    uStack_34 = *(undefined4 *)(data_006699D4 + 4);
    puVar3 = (undefined4 *)sub_main_002A1348(&uStack_30,&uStack_34);
    *(undefined4 * *)puVar3 = data_005D52E4;
    iVar2 = sub_main_0056CD10(&uStack_30);
    if (iVar2 != 0) {
      iVar2 = 0;
      iVar4 = sub_main_0056CD10(&uStack_30);
      if (iVar4 != 0) {
        iVar2 = iStack_2c;
      }
      if (*(char *)(iVar2 + 0x87) != '\x03') {
        _ZN22Unk_main_Base_002A146CD1Ev(&uStack_30);
        uStack_38 = ((undefined4)0x80060005);
        sub_main_00173464(param_1,&uStack_38);
        return;
      }
    }
    _ZN22Unk_main_Base_002A146CD1Ev(&uStack_30);
  }
  iVar2 = ((int)data_006699D4);
  uVar1 = *(uint *)(param_2 + 0x58) >> 0x16;
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    piVar5 = (int *)(iVar2 + 0xc);
  }
  else {
    piVar5 = (int *)(*(int *)(iVar2 + 8) + iVar4 * 4);
  }
  if (uVar1 < *(uint *)*piVar5) {
    piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
  }
  else {
    piVar5 = (int *)0x0;
  }
  uStack_38 = param_4;
  (**(code **)(*piVar5 + 0x38))(&uStack_34,piVar5,param_2,param_3);
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = iStack_2c;
  return;
}

