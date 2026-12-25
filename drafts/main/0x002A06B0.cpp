//! 0x002A06B0 sub_main_002A06B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined8 * sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_001797E4(int, int * *, int);
extern "C" int sub_main_004AD130(int param_1);
extern "C" undefined4 sub_main_0052B818(int param_1,uint *param_2);
extern uint data_002A0804;
extern undefined4 data_002A0808;
extern uint data_002A080C;
extern u32 data_002A0810[];
extern int data_002A0814[];
extern "C" void sub_main_002A06B0(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)
{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 auStack_30 [5];
  
  sub_main_0052B818(param_2,&uStack_48);
  uVar1 = data_002A0804;
  if ((uStack_48 & 0xffff) != 1) {
    auStack_30[0] = _sub_main_002A0800;
    puVar2 = (undefined8 *)sub_main_00173464(&uStack_3c,auStack_30);
    uVar4 = *puVar2;
    uVar5 = *(undefined4 *)(puVar2 + 1);
    iVar3 = sub_main_004AD130(param_1[10] + 0x2c);
    uStack_48 = (uint)uVar4;
    uStack_44 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_40 = uVar5;
    sub_main_00163EB4(iVar3 + 0x20,&uStack_48);
    return;
  }
  piStack_38 = (int *)0x0;
  uStack_3c = data_002A0808;
  uStack_44 = 0;
  uStack_48 = data_002A080C;
  sub_main_0052B818(param_2,&uStack_44);
  sub_main_0052B818(param_2,&uStack_40);
  (**(code **)(*(int *)*data_002A0810 + 0xc))((int *)*data_002A0810,param_2,&piStack_34);
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 4))(piStack_38);
  }
  piStack_38 = piStack_34;
  (**(code **)(*param_1 + 0x54))(param_1,&uStack_48);
  piStack_34 = data_002A0814;
  sub_main_001797E4(param_3,&piStack_34,4);
  uStack_48 = uVar1;
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 4))(piStack_38);
  }
  *param_4 = 1;
  return;
}

