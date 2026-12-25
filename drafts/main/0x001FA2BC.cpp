//@flags: O2
//! 0x001FA2BC sub_main_001FA2BC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DEBD8.h"
extern int data_0062AB98;
extern u32 *data_0068A540;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_001FAB94(Unk_main_vtable_005DEBD8 * *);
extern "C" void sub_main_001FACA8(Unk_main_vtable_005DEBD8 * *);
extern "C" int sub_main_001FAD14(void);
extern "C" int sub_main_001FB428(...);
extern "C" uint sub_main_001FB574(Unk_main_vtable_005DAE24 *, int);
extern "C" uint sub_main_001FB930(Unk_main_vtable_005DAE24 *, int, int *, int *, int);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DAE24 *);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_0062AB99;
extern char data_0068A4EC;
extern char data_0068A4EE;
extern char data_0068A4EF;
extern uint data_0068A4F0;
extern uint data_0068A4F4;
extern int data_0068A4F8;
extern int data_0068A4FC;
extern int data_0068A500;
extern int data_0068A504;
extern int data_0068A53C;
extern int data_0068A544;
extern int data_0068A545;
extern int data_0068A549;
extern int data_0068A54D;
extern int data_0068A551;
extern int data_0068A555;
extern int data_0068A559;
extern int data_0068A55D;
extern int data_0068A561;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" uint sub_main_001FA2BC(uint param_1,uint param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005DDC08 *param_4)
{
  char cVar1;
  Unk_main_vtable_005DEBD8 *pUVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  Unk_main_vtable_005DAE24 *xo_r3;
  uint uVar7;
  undefined8 uVar8;
  Unk_main_vtable_005DEBD8 *pUStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  
  sub_main_003016E0(0x68a53c,300);
  data_0068A53C = param_2;
  data_0068A540 = (u32 *)(param_4);
  data_0068A544 = (byte)param_1;
  uVar8 = sub_main_00300CDC((Unk_main_vtable_005DAE24 *)0x68a565,param_3,param_4,xo_r3);
  iVar3 = (int)uVar8;
  armintr_svc40();
  iVar5 = 0;
  do {
    iVar3 = iVar3 * 0x6c078965 + 0x269ec3;
    *(char *)(iVar5 + 0x68a555) = (char)iVar3;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  data_0068A4EC = 0x4349;
  data_0068A4EF = '\0';
  data_0068A4F8 = data_0068A555;
  data_0068A4FC = data_0068A559;
  data_0068A500 = data_0068A55D;
  data_0068A504 = data_0068A561;
  pUStack_3c = (Unk_main_vtable_005DEBD8 *)0x0;
  data_0068A4F0 = param_2;
  data_0068A4F4 = (byte)param_1;
  sub_main_001FB428((uint)auStack_30,(byte *)0x50,(uint)data_0062AB99);
  sub_main_001FAB94(&pUStack_3c);
  armintr_svc25();
  if ((int)pUStack_3c < 0) {
    sub_main_0016037C(pUStack_3c);
  }
  uVar4 = sub_main_001FB574((Unk_main_vtable_005DAE24 *)0x68a4ec,0x1c);
  pUVar2 = pUStack_3c;
  if (-1 < (int)uVar4) {
    armintr_svc36();
    if ((int)pUStack_3c < 0) {
      sub_main_0016037C(pUStack_3c);
    }
    uVar7 = 0xc8a10c14;
    uVar4 = uVar7;
    if (((uint)pUVar2 & 0x3ff) != 0x3fe) {
      sub_main_001FAD14();
      sub_main_001FACA8(&pUStack_3c);
      armintr_svc25();
      if ((int)pUStack_3c < 0) {
        sub_main_0016037C(pUStack_3c);
      }
      sub_main_001FB428((uint)auStack_30,(byte *)0x50,(uint)data_0062AB99);
      pUVar2 = pUStack_3c;
      armintr_svc36();
      if ((int)pUStack_3c < 0) {
        sub_main_0016037C(pUStack_3c);
      }
      if ((((uint)pUVar2 & 0x3ff) != 0x3fe) &&
         (uVar4 = sub_main_001FB930((Unk_main_vtable_005DAE24 *)0x68a4ec,0x50,&iStack_38,&iStack_34,
                                    1), -1 < (int)uVar4)) {
        iVar3 = -((int)uVar4 >> 0x1f);
        iVar5 = iVar3;
        if (iVar3 == 0) {
          iVar5 = iStack_38;
        }
        uVar4 = uVar7;
        if (iVar3 == 0 && iVar5 == 0x1c) {
          cVar1 = (char)data_0068A4EC;
          if ((char)data_0068A4EC == 'I') {
            cVar1 = ((u8)((ulonglong)(data_0068A4EC) >> 8));
          }
          if ((char)data_0068A4EC == 'I' && cVar1 == 'C') {
            cVar1 = data_0068A4EE;
            if (data_0068A4EE == 'S') {
              cVar1 = data_0068A4EF;
            }
            if (data_0068A4EE == 'S' && cVar1 == '\x01') {
              uVar6 = data_0068A4F0;
              if (data_0068A4F0 == param_2) {
                uVar6 = (uint)data_0068A4F4;
              }
              if (data_0068A4F0 == param_2 && uVar6 == param_1) {
                data_0062AB98 = 1;
                uVar4 = 0;
                data_0068A545 = data_0068A4F8;
                data_0068A549 = data_0068A4FC;
                data_0068A54D = data_0068A500;
                data_0068A551 = data_0068A504;
              }
            }
          }
        }
      }
    }
  }
  if (pUStack_3c != (Unk_main_vtable_005DEBD8 *)0x0) {
    armintr_svc35();
  }
  return uVar4;
}

