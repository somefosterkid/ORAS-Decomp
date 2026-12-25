//! 0x00261FD8 sub_main_00261FD8
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005DAAC8.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_00170C48(...);
extern "C" Unk_main_vtable_005DAAC8 * sub_main_00173254(...);
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_00178848(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0017E7D8(...);
extern "C" undefined4 sub_main_00203784(...);
extern "C" undefined4 sub_main_00204B90(...);
extern "C" undefined4 * sub_main_00205618(...);
extern int data_00261F48;
extern int data_00261F49;
extern int data_00261F4A;
extern int data_006124E0;
extern int data_00261F4C;
static void sub_main_00261FD8_body(u8 *param_1, undefined4 param_2, u8 k0) {
  int iVar1;
  Unk_main_vtable_005DAAC8 *pUVar2;
  Unk_main_vtable_005DA7C0 *pUVar3;
  int *piVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar9;
  undefined1 uVar10;
  int iStack_c0;
  void *pvStack_bc;
  undefined1 uStack_b8;
  char cStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_58;
  byte abStack_50 [4];
  undefined1 uStack_4c;
  Unk_main_vtable_005DAAC8 *pUStack_48;
  byte abStack_44 [20];
  undefined1 auStack_30 [16];
  int aiStack_28 [3];
  
  sub_main_001784F0((Unk_main_vtable_005D50E0 *)&iStack_c0);
  sub_main_00204B90(&iStack_c0,param_2);
  if (cStack_5c == '\0') {
    sub_main_0017E7D8(&iStack_c0);
  }
  uStack_b8 = 3;
  abStack_50[0] = data_00261F48;
  abStack_50[1] = data_00261F49;
  abStack_50[2] = data_00261F4A;
  abStack_50[3] = data_006124E0;
  pUVar3 = (Unk_main_vtable_005DA7C0 *)0x20;
  uStack_5b = k0;
  _Z12sub_00184910j();
  pUStack_48 = (Unk_main_vtable_005DAAC8 *)0x0;
  if (pUVar3 != (Unk_main_vtable_005DA7C0 *)0x0) {
    pUStack_48 = sub_main_00173254(pUVar3);
  }
  abStack_44[0] = k0;
  abStack_44[1] = k0;
  abStack_44[2] = k0;
  abStack_44[3] = k0;
  uStack_4c = k0;
  uStack_58 = k0;
  sub_main_001797F0();
  sub_main_001797F0(pUStack_48,param_1 + 0x14,4,0xffffffff);
  sub_main_00178848(auStack_30);
  sub_main_00203784(abStack_50,auStack_30);
  pUVar2 = pUStack_48;
  iVar1 = data_00261F4C;
  uVar7 = k0;
  if (*(int *)(data_00261F4C + 0x14c) != 0) {
    do {
      piVar4 = *(int **)(param_1 + 0x18);
      if (!(piVar4 == (int *)0x0)) {
        int *piVar8;
        uVar10 = k0;
        pcVar9 = *(code **)(*piVar4 + 0xc);
        uVar6 = pUVar2->m_18;
        piVar8 = &iStack_c0;
        pvVar5 = (void *)(pUVar2->m_18 + (int)pUVar2->m_c);
LAB_00261f18:
        (*pcVar9)(piVar4,piVar8,pvVar5,uVar6,uVar10);
      } else {
        int *piVar8;
        piVar8 = *(int **)(param_1 + 0x10);
        if (piVar8 != (int *)0x0) {
          if (cStack_5c == '\0') {
            sub_main_0017E7D8(&iStack_c0);
          }
          uVar10 = (*(undefined1 *)&piVar8[3]);
          piVar4 = aiStack_28;
          uVar6 = (uint)*(byte *)(piVar8 + 1);
          pcVar9 = *(code **)(*piVar8 + 0x18);
          pvVar5 = pvStack_bc;
          goto LAB_00261f18;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar1 + 0x14c));
  }
  sub_main_00170C48(abStack_50);
  sub_main_00205618(&iStack_c0);
  return;
}

extern "C" void sub_main_00261FD8(u8 *param_1,undefined4 param_2) {
    sub_main_00261FD8_body(param_1, param_2, 0);
}

