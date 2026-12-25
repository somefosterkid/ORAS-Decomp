//! 0x00106590 sub_main_00106590
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00108D50(int);
extern "C" int sub_main_00109590(int);
extern "C" int sub_main_0010AA3C(int);
extern "C" undefined4 sub_main_0010AC78(void);
extern "C" int sub_main_0010AC88(void);
extern "C" int sub_main_0010BAF4(int);
extern "C" undefined4 sub_main_0010BB14(int, int);
extern "C" undefined4 sub_main_0010C32C(u8 *);
extern "C" undefined4 sub_main_0010C35C(u8 *);
extern "C" uint sub_main_0010C388(int, int);
extern "C" undefined4 sub_main_0010C7B4(u8 *);
extern "C" undefined4 sub_main_0010E090(void);
extern "C" void sub_main_0011377C(int);
extern "C" undefined4 sub_main_001209CC(u8 *);
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_00160294(u8 *);
extern "C" int sub_main_0016035C(...);
extern int data_0062F814[];
extern int data_00106708;
extern "C" void sub_main_00106590(u8 *param_1)
{
  u8 *param_1_c = param_1;
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar8 = *(undefined4 *)(param_1_c + 0x24);
  uVar9 = *(undefined4 *)(param_1_c + 0x1c);
  uVar3 = sub_main_0010E090();
  sub_main_0010BB14(uVar8,1);
  uVar7 = 0;
  do {
    iVar4 = sub_main_00108D50(uVar9);
    if (((iVar4 != 0) && (iVar4 = sub_main_00109590(uVar3), iVar4 != 0)) &&
       (iVar4 = sub_main_0010BAF4(uVar8), iVar4 != 0)) break;
    sub_main_0011377C(uVar8);
    sub_main_0010AA3C(3);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xe11);
  iVar4 = sub_main_0010AC88();
  if (iVar4 != 0) {
    sub_main_0010AC88();
    sub_main_0010C7B4(param_1_c);
  }
  sub_main_0010AC78();
  sub_main_0010C35C(param_1_c);
  sub_main_0010AC78();
  sub_main_0010C32C(param_1_c);
  uVar3 = sub_main_0010AC78();
  sub_main_0010C388(uVar3,0);
  sub_main_001209CC(param_1_c);
  piVar2 = data_0062F814;
  while( true ) {
    bVar1 = true;
    iVar4 = *piVar2;
    sub_main_00160294(param_1_c);
    uVar7 = 0;
    do {
      piVar5 = *(int **)(iVar4 + uVar7 * 4 + 8);
      if ((piVar5 != (int *)0x0) && (iVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5), iVar6 == 0)) {
        bVar1 = false;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x20);
    sub_main_0016035C(iVar4 + 0x88);
    if (bVar1) break;
    sub_main_00133218(data_00106708,0);
  }
  return;
}

