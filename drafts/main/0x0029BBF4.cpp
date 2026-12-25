//! 0x0029BBF4 sub_main_0029BBF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173464(...);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" int sub_main_002054D8(undefined1 *, int);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" undefined4 sub_main_002176C0(int, int);
extern "C" void sub_main_002178E4(undefined1 *);
extern "C" undefined4 *sub_main_00217954(undefined1 *);
extern "C" undefined4 sub_main_00217A20(...);
extern "C" void sub_main_00240B78(u8 *, u8 *, undefined4 *);
extern "C" int sub_main_00253C8C(int, u8 *, undefined1 *, u8 *);
extern "C" void sub_main_0029B404(...);
extern "C" int sub_main_0029F604(u8 *);
extern "C" undefined4 sub_main_002A0C20(undefined4 *);
extern "C" undefined4 sub_main_002B2ED4(int, u8 *);
extern u32 data_005AB9F0[];
extern undefined4 data_005D66D0[];
extern int data_00640075;
extern "C" void sub_main_0029BBF4(u8 *param_1)
{
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_2a8;
  int iStack_2a4; u8 *iStack_2a4_p;
  undefined1 auStack_2a0 [4];
  undefined4 uStack_29c;
  undefined1 auStack_88 [104];
  undefined4 uStack_20[2];
  undefined1 auStack_18 [12];
  
  sub_main_002178E4(auStack_2a0);
  uVar2 = sub_main_00217A20(auStack_2a0,((int *)"p"));
  uVar2 = sub_main_002B2ED4(uVar2,param_1 + 0x70);
  uVar2 = sub_main_00217A20(uVar2,((int *)";"));
  uVar2 = sub_main_002176C0(uVar2,*(undefined2 *)(param_1 + 0x78));
  uVar2 = sub_main_00217A20(uVar2,((int *)";"));
  uVar2 = sub_main_002176C0(uVar2,10);
  uVar2 = sub_main_00217A20(uVar2,((int *)";"));
  uVar2 = sub_main_002176C0(uVar2,1);
  uVar2 = sub_main_00217A20(uVar2,((int *)";"));
  sub_main_002176C0(uVar2,2);
  sub_main_002054D8(auStack_88,uStack_29c);
  uStack_20[0] = *(undefined4 *)(param_1 + 0x310);
  uStack_20[1] = *(undefined4 *)(param_1 + 0x314);
  uStack_2a8 = sub_main_002A0C20(uStack_20);
  iVar3 = *(int *)(*(int *)(param_1 + 400) + 0x78);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x24);
  }
  iStack_2a4_p = param_1 + 0x300;
  iVar4 = sub_main_00253C8C(*(undefined4 *)(iVar4 + 0x18),param_1 + 0x80,auStack_88,param_1 + 0x304)
  ;
  if (iVar4 == 0) {
    uStack_2a8 = ((undefined4)0x801);
    puVar5 = (undefined4 *)sub_main_00173464(auStack_18,&uStack_2a8);
    sub_main_0029B404(param_1,*puVar5,puVar5[1],puVar5[2]);
  }
  else {
    int *piVar6;
    bool bVar1;
    piVar6 = (int *)(*(int *)(param_1 + 0x300) + 4);
    do {
      bVar1 = (bool)((void)(piVar6), 1);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    sub_main_0029F604(param_1);
    puVar5 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      undefined4 uVar7;
      uVar2 = *data_005AB9F0;
      uVar7 = data_005AB9F0[1];
      *(undefined4 * *)puVar5 = data_005D66D0;
      puVar5[1] = uVar2;
      puVar5[2] = uVar7;
      ((int * *)puVar5)[3] = &data_00640075;
    }
    sub_main_00240B78(param_1,param_1 + 0x80,puVar5);
  }
  sub_main_00205618(auStack_88);
  sub_main_00217954(auStack_2a0);
  return;
}

