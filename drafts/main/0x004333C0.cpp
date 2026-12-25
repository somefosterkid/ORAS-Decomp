//! 0x004333C0 sub_main_004333C0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
extern int data_0062F7E0;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_002C43C4(...);
extern "C" int sub_main_002C4674(...);
extern "C" undefined4 sub_main_002C477C(uint param_1,int param_2);
extern "C" int sub_main_002C4B04(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_003A810C(uint param_1,int param_2);
extern "C" void sub_main_0042D8A8(...);
extern "C" int sub_main_004B2498(...);
extern "C" undefined1 sub_main_004B25B0(...);
extern int data_005DAEF0;
extern "C" void sub_main_004333C0(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 auStack_148 [8];
  char cStack_140;
  char cStack_134;
  ushort uStack_132;
  undefined1 uStack_12c;
  int *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 auStack_20 [8];
  
  iVar5 = *(int *)(param_1_c + 0x28);
  sub_main_0015EBE0(*(Unk_main_vtable_005DAE24 **)(param_1_c + 0xf8),
                    (Unk_main_vtable_005D66D0 *)0x4000);
  sub_main_003016E0(param_1_c + 0x30,200);
  uVar3 = sub_main_002C477C(*(undefined4 *)(iVar5 + 0x28),0);
  uVar6 = *(undefined4 *)(param_1_c + 0xf8);
  if (data_0062F7E0 != 0) {
    while (*(int *)(data_0062F7E0 + 4) != 0) {
      sub_main_00133218(1000000,0);
    }
  }
  iVar5 = sub_main_002C4B04(uVar6,0x4000,0xff,uVar3);
  if (data_0062F7E0 != 0) {
    while (*(int *)(data_0062F7E0 + 4) != 0) {
      sub_main_00133218(1000000,0);
    }
  }
  if (-1 < iVar5) {
    uStack_38 = 0;
    puStack_40 = &data_005DAEF0;
    uVar7 = 0;
    uStack_3c = uVar6;
    iVar5 = sub_main_004B2498(&puStack_40);
    if (iVar5 != 0) {
      do {
        sub_main_002C43C4(auStack_20,&puStack_40);
        iVar5 = sub_main_002C4674(auStack_20,auStack_148);
        if (-1 < iVar5) {
          sub_main_004B25B0(auStack_148,param_1_c + 0x30,0xb8);
          if ((*(int *)(param_1_c + 0x2c) != 0) &&
             (iVar5 = *(int *)(*(int *)(param_1_c + 0x2c) + 0x18), iVar5 != 0)) {
            if (cStack_140 == '\0') {
              uVar1 = 0;
              cVar2 = '\0';
LAB_00433350:
              uVar8 = 0;
            }
            else {
              uVar1 = uStack_12c;
              cVar2 = cStack_134;
              if ((uStack_132 >> 8 & 2) != 0) goto LAB_00433350;
              uVar8 = 1;
            }
            if (cVar2 == '\x01' || cVar2 == '\x02') {
              uStack_30 = 0;
              uStack_2c = 0;
              uStack_26 = uVar8;
              uStack_25 = uVar1;
              sub_main_0042D8A8(iVar5,param_1_c + 0x30,&uStack_30);
            }
          }
        }
        uVar7 = uVar7 + 1;
        uVar4 = sub_main_004B2498(&puStack_40);
      } while (uVar7 < uVar4);
    }
  }
  if (data_0062F7E0 != 0) {
    while (*(int *)(data_0062F7E0 + 4) != 0) {
      sub_main_00133218(1000000,0);
    }
  }
  sub_main_003A810C(0x10,0);
  return;
}

