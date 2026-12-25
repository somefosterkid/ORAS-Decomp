//! DllField:0x000B3B90 sub_DllField_000B3B90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000188(...);
extern "C" int sub_DllField_000001B0(...);
extern "C" int sub_DllField_000001C0(...);
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int sub_DllField_000002A8(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000530(...);
extern "C" int sub_DllField_000005F8(...);
extern "C" int sub_DllField_00000608(...);
extern "C" int sub_DllField_00003228(...);
extern "C" int sub_DllField_00003968(...);
extern "C" int sub_DllField_000050C0(...);
extern "C" int sub_DllField_000050C8(...);
extern "C" int sub_DllField_000050E8(...);
extern "C" int sub_DllField_000050F0(...);
extern "C" undefined4 sub_DllField_000050F8(...);
extern "C" int sub_DllField_00005100(...);
extern "C" int * sub_DllField_00005108(...);
extern "C" int sub_DllField_00005110(...);
extern "C" int sub_DllField_00005118(...);
extern "C" int sub_DllField_00005120(...);
extern "C" int sub_DllField_00005128(...);
extern "C" int sub_DllField_00005130(...);
extern "C" void sub_DllField_00005D88(...);
extern "C" int sub_DllField_0002E31C(...);
extern "C" int sub_DllField_00094178(undefined4 *param_1);
extern "C" int sub_DllField_00094234(...);
extern int data_0002E318;
extern int data_000B3ECC;
extern undefined4 data_000B3ED0;
extern undefined4 data_000B3ED4;
extern undefined4 data_000B3ED8;
extern int data_000B3EDC;
extern int data_000B3EE0;
extern "C" undefined4 sub_DllField_000B3B90(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined1 auStack_b4 [44];
  undefined2 uStack_88;
  undefined1 auStack_68 [8];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1_c + 4) == '\0') {
    sub_DllField_000050C0();
    iVar2 = sub_DllField_000050E8();
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1_c + 0x10);
      if (iVar2 == 0) {
        sub_DllField_000005F8();
        iVar2 = sub_DllField_00000608();
        *(u8 * *)(iVar2 + 0x8200) = param_1_c;
        sub_DllField_000050C0();
        iVar2 = sub_DllField_000050F0();
        if (iVar2 != 0) {
          sub_DllField_000050C0();
          uVar6 = sub_DllField_000050F8(1,data_000B3ECC);
          *(undefined4 *)(param_1_c + 0x10) = uVar6;
          sub_DllField_000050C0();
          sub_DllField_00005100();
          piVar3 = (int *)sub_DllField_00005108();
          uVar4 = sub_DllField_00000278(0xed);
          sub_DllField_00000278(0xee);
          uStack_e8 = data_000B3ED0;
          iVar2 = sub_DllField_00005110(auStack_e0);
          iVar2 = sub_DllField_00005118(iVar2 + 0xc,0);
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          iVar2 = sub_DllField_00094234(iVar2 + 0x20,0,&uStack_38);
          sub_DllField_00000188(uStack_38);
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          iVar2 = sub_DllField_00094234(iVar2 + 0x14,0,&uStack_2c);
          sub_DllField_00000188(uStack_2c);
          *(undefined4 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(iVar2 + 0x24) = 0;
          *(undefined4 *)(iVar2 + 0x28) = 0;
          uVar1 = data_000B3ED8;
          *(undefined4 *)(iVar2 + 0x2c) = 0;
          uVar6 = data_000B3ED4;
          *(undefined4 *)(iVar2 + 0x30) = 0;
          *(undefined4 *)(iVar2 + 0x34) = 0;
          *(undefined4 *)(iVar2 + 0x38) = uVar1;
          *(short *)(iVar2 + 0x3c) = (short)uVar6;
          *(undefined1 *)(iVar2 + 0x3e) = 1;
          *(undefined4 *)(iVar2 + -0x48) = data_000B3EDC;
          sub_DllField_00005D88((undefined4 *)(iVar2 + -0x48));
          iVar2 = sub_DllField_00003968(0x2b8,uVar4,1);
          sub_DllField_00003228();
          uStack_e4 = 0x2b8;
          uStack_3c = 0x14;
          uStack_40 = uVar1;
          uStack_3a = 0;
          sub_DllField_000001C0(auStack_68,&uStack_40);
          uStack_88 = 1;
          uStack_d8 = 400;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uVar6 = sub_DllField_00094234(auStack_60,0,&uStack_4c);
          sub_DllField_000001B0(auStack_b4,uVar6);
          auStack_60[0] = data_000B3EE0;
          sub_DllField_00000188(uStack_58);
          sub_DllField_00000188(uStack_4c);
          uStack_ec = 1;
          iStack_f0 = iVar2;
          iVar5 = (**(code **)(*piVar3 + 0x11c))
                            (piVar3,*(undefined4 *)(param_1_c + 0x10),&uStack_e8,param_1_c + 8);
          if (iVar5 != 0) {
            if (iVar2 != 0) {
              sub_DllField_00000530(iVar2);
            }
            sub_DllField_00094178(&uStack_e8);
            return 0;
          }
          if (iVar2 != 0) {
            sub_DllField_00000530(iVar2);
          }
          sub_DllField_00005120();
          sub_DllField_00094178(&uStack_e8);
        }
      }
      else {
        switch(*(undefined1 *)(iVar2 + 0x10)) {
        case 0:
          sub_DllField_00000330(0, 0, 0);
          break;
        case 1:
          return 0;
        case 3:
        case 4:
          break;
        case 2:
          uStack_e8 = *(undefined4 *)(iVar2 + 0x40);
          iStack_f0 = *(int *)(iVar2 + 0x38);
          uStack_ec = *(undefined4 *)(iVar2 + 0x3c);
          iVar2 = sub_DllField_00005128(&iStack_f0);
          if (iVar2 == 0) {
            sub_DllField_00005130(&iStack_f0);
          }
          else {
            iVar2 = sub_DllField_000002A8();
            uVar6 = *(undefined4 *)(param_1_c + 0xc);
            iVar2 = **(int **)(iVar2 + 0x1c);
            *(undefined4 *)(&data_0002E318 + iVar2) = *(undefined4 *)(param_1_c + 8);
            *(undefined4 *)((u8 *)sub_DllField_0002E31C + iVar2) = uVar6;
          }
          break;
        }
        sub_DllField_000050C8(*(undefined4 *)(param_1_c + 0x10));
      }
    }
  }
  return 1;
}

