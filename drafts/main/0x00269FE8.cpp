//@flags: fpreg
//! 0x00269FE8 sub_main_00269FE8
#include "types.h"
#include "RefCounted.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7B0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0059CFB8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 sub_main_00170D2C(Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00179000(void);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(int, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" undefined4 *sub_main_0017F3C8(Unk_main_vtable_005DA894 *);
extern "C" undefined4 * sub_main_00188828(...);
extern "C" void sub_main_0018BBB8(...);
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_0026A490(void);
extern "C" int sub_main_0027B8A0(...);
extern int data_005D7550;
extern int data_006124ED;
extern int data_00612574;
extern "C" int * sub_main_00269FE8(Unk_main_vtable_005DAC48 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar4;
  undefined4 uVar6;
  
  if (data_006124ED == '\0') {
    uVar6 = 0;
  }
  else {
    puVar1 = (undefined4 *)sub_main_00188828(data_00612574);
    uVar6 = *puVar1;
  }
  iVar2 = sub_main_001712AC( 0xE3A01001,0xb,uVar6);
  if (*(char *)(iVar2 + 0x12) != '\0') {
    int *piVar10;
    int *piVar3;
    iVar2 = sub_main_0018BF44();
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      piVar3 = *(int **)(iVar2 + 0xa0);
    }
    piVar10 = (int *)0x0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    iVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    if (*(char *)(iVar2 + 8) != '\0') {
      int iVar8;
      iVar2 = sub_main_0018BF44();
      iVar8 = *(int *)(iVar2 + 0xd0);
      if (iVar8 != 0) {
        undefined8 uVar12;
        int *piVar9;
        Unk_main_vtable_005D66D0 *pUVar7;
        Unk_main_vtable_005D66D0 *xo_r2;
        uint *puVar5;
        Unk_main_vtable_005D66D0 *xo_r1;
        int xo_r0;
        iVar2 = sub_main_0017F058(iVar2,xo_r1,xo_r2);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0xc);
        }
        iVar2 = iVar2 + 0x58;
        sub_main_0017E9BC(iVar2);
        _Z12sub_00184910j(0xa0);
        if (xo_r0 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          undefined4 *xo_r0_00;
          sub_main_00179000();
          *(int * *)xo_r0_00 = &data_005D7550;
          xo_r0_00[0x1a] = 0;
          ((Unk_main_vtable_005DAC48 * *)xo_r0_00)[0x1b] = param_1;
          xo_r0_00[0x1c] = 0;
          xo_r0_00[0x20] = 0;
          xo_r0_00[0x21] = 0;
          puVar1 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(xo_r0_00 + 0x22));
          *(undefined2 *)(puVar1 + 2) = 0;
          puVar1[3] = 0;
          puVar1[5] = 0xffffffff;
          piVar3 = (int *)(puVar1 + -0x22);
          puVar1[4] = 0;
        }
        piVar9 = *(int **)(iVar8 + 8);
        if (piVar3[0x1c] == 0) {
          iVar8 = (**(code **)(*piVar3 + 0x34))(piVar3);
          piVar3[0x1c] = iVar8;
        }
        pUVar7 = (Unk_main_vtable_005D66D0 *)(piVar3 + 0x1e);
        uVar12 = (**(code **)(*piVar9 + 0x20))(piVar9,piVar3[0x1c]);
        if (((int)uVar12 != 0) &&
           (iVar8 = sub_main_0027B8A0((int)piVar3,
                                      (Unk_main_vtable_005D66D0 *)((ulonglong)uVar12 >> 0x20),pUVar7
                                     ), iVar8 != 0)) {
          bool bVar11;
          Unk_main_vtable_005D66D0 *xo_r2_00;
          iVar8 = sub_main_0018BF44();
          if (iVar8 != 0) {
            piVar10 = *(int **)(iVar8 + 0xa0);
          }
          pUVar7 = xo_r2_00;
          uVar12 = (**(code **)(*piVar10 + 0x2c))(piVar10);
          sub_main_0018BBB8((Unk_main_vtable_005DA7B0 *)uVar12,
                            (Unk_main_vtable_005D66D0 *)((ulonglong)uVar12 >> 0x20),pUVar7);
          piVar10 = piVar3 + 1;
          do {
            bVar11 = (bool)((void)(piVar10), 1);
          } while (!bVar11);
          *piVar10 = *piVar10 + 1;
          sub_main_0017EA10(iVar2);
          return piVar3;
        }
        puVar5 = (uint *)(piVar3 + 1);
        ((RefCounted *)piVar3)->Release();
        sub_main_0026A490();
        sub_main_00170D2C((Unk_main_vtable_005D66D0 *)param_1);
        sub_main_00178584(param_1,(Unk_main_vtable_005D66D0 *)0x3,
                          (Unk_main_vtable_005D66D0 *)0x80010004,
                          (Unk_main_vtable_005D66D0 *)&data_0059CFB8,
                          (Unk_main_vtable_005DAC48 *)0x6f,1);
        sub_main_0017EA10(iVar2);
        return (int *)0x0;
      }
      sub_main_0026A490();
    }
  }
  sub_main_00170D2C((Unk_main_vtable_005D66D0 *)param_1);
  sub_main_00178584(param_1,(Unk_main_vtable_005D66D0 *)0x3,(Unk_main_vtable_005D66D0 *)0x80010004,
                    (Unk_main_vtable_005D66D0 *)&data_0059CFB8,(Unk_main_vtable_005DAC48 *)0x6f,1);
  return (int *)0x0;
}

