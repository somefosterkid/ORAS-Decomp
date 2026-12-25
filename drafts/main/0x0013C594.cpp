//! 0x0013C594 sub_main_0013C594
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00139C3C(void);
extern "C" void sub_main_0014649C(int *, undefined4 *, int, int);
extern "C" int sub_main_001464C4(int *, int);
extern "C" int sub_main_00146E18(int, int *, int, int, int, int);
extern "C" int * sub_main_00150148(...);
extern "C" undefined4 sub_main_001505DC(void);
extern "C" void sub_main_001694E0(int, int);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern int data_0013C714;
extern int data_0013C718;
extern u32 data_0013C71C[];
extern undefined4 data_0013C720[];
extern "C" undefined4 sub_main_0013C594(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  bVar10 = *(char *)(param_1 + 9) != '\0';
  cVar1 = '\0';
  if (bVar10) {
    cVar1 = *(char *)(param_1 + 0xb);
  }
  if (bVar10 && cVar1 != '\0') {
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 9) = 1;
    piVar3 = (int *)sub_main_00150148(1,data_0013C714);
    *(undefined4 *)(param_1 + 0x380) = 0;
    puVar8 = *(undefined4 **)(param_1 + 0x1c);
    puVar7 = (undefined4 *)puVar8[1];
    puVar9 = (undefined4 *)*puVar8;
    puVar5 = puVar9;
    if (puVar9 != puVar7) {
      do {
        (**(code **)*puVar5)(puVar5);
        puVar5 = puVar5 + 10;
      } while (puVar5 != puVar7);
      iVar4 = (int)((ulonglong)((longlong)data_0013C718 * (longlong)((int)puVar7 - (int)puVar9)) >>
                   0x20);
      puVar8[1] = puVar8[1] + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * -0x28;
    }
    iVar4 = sub_main_00146E18(*(undefined4 *)(param_1 + 0x24),piVar3,0x32,0x32,
                              *(undefined4 *)(param_1 + 900),*(undefined4 *)(param_1 + 0x20));
    if (iVar4 == 0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      *(undefined1 *)(param_1 + 9) = 0;
      *(undefined4 *)(param_1 + 0x380) = 0;
      uVar2 = sub_main_001505DC();
      uVar6 = sub_main_00139C3C();
      sub_main_001694E0(uVar6,uVar2);
      return 0;
    }
    *(int **)(param_1 + 0x380) = piVar3;
    puVar5 = (undefined4 *)sub_main_0018490C(0x14);
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = *data_0013C71C;
      uVar6 = data_0013C71C[1];
      ((u8 * *)puVar5)[1] = param_1;
      puVar5[2] = uVar2;
      puVar5[3] = uVar6;
      *(undefined4 * *)puVar5 = data_0013C720;
      ((int * *)puVar5)[4] = piVar3;
      sub_main_001464C4(piVar3,2);
      sub_main_0014649C(piVar3,puVar5,0,1);
    }
    uVar2 = 1;
  }
  return uVar2;
}

