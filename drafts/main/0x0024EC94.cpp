//! 0x0024EC94 sub_main_0024EC94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" int sub_main_0024FB14(...);
extern "C" int sub_main_002A1704(...);
extern "C" void sub_main_0055CF58(...);
extern undefined4 data_005D95FC;
extern int data_0060EF28;
extern undefined4 data_005D6F64;
extern int data_005D6524;
extern "C" void sub_main_0024EC94(int *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_7c;
  undefined4 auStack_78 [3];
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_4c [36];
  int aiStack_28 [2];
  undefined1 auStack_20 [8];
  
  puVar3 = (undefined4 *)sub_main_002394C8(auStack_78,0,1,0);
  iVar5 = data_0060EF28;
  uVar1 = data_005D95FC;
  *puVar3 = data_005D95FC;
  uVar6 = *(undefined4 *)(iVar5 + 0x20);
  puVar3 = (undefined4 *)sub_main_001792E0(puVar3 + 0xb);
  uVar2 = data_005D6F64;
  puVar3[3] = 0;
  *puVar3 = uVar2;
  puVar3[5] = uVar6;
  sub_main_00238E8C(puVar3 + -0xb,puVar3, 0);
  sub_main_002391D8(puVar3 + -0xb, 0);
  while (iVar5 = iStack_6c, iStack_68 != 0) {
    iVar9 = *param_1;
    iVar7 = *(int *)(*(int *)(iStack_6c + 0x94) + 8);
    for (;;) { if (!(iVar7 != *(int *)(iVar5 + 0x94))) break; 
      iVar4 = *(int *)(iVar7 + 0xc);
      if (*(int *)(iVar7 + 0x20) == iVar9) {
        if (iVar4 == 0) {
          iVar4 = *(int *)(iVar7 + 4);
          iVar8 = iVar7;
          if (iVar7 == *(int *)(iVar4 + 0xc)) {
            do {
              iVar8 = iVar4;
              iVar4 = *(int *)(iVar8 + 4);
            } while (iVar8 == *(int *)(iVar4 + 0xc));
          }
          if (*(int *)(iVar8 + 0xc) != iVar4) {
            iVar8 = iVar4;
          }
        }
        else {
          do {
            iVar8 = iVar4;
            iVar4 = *(int *)(iVar8 + 8);
          } while (*(int *)(iVar8 + 8) != 0);
        }
        aiStack_28[0] = iVar7;
        sub_main_0055CF58(auStack_20,iVar5 + 0x84,aiStack_28, 0);
        iVar7 = iVar8;
      }
      else if (iVar4 == 0) {
        iVar4 = *(int *)(iVar7 + 4);
        if (iVar7 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar7 = iVar4;
            iVar4 = *(int *)(iVar7 + 4);
          } while (iVar7 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar7 + 0xc) != iVar4) {
          iVar7 = iVar4;
        }
      }
      else {
        do {
          iVar7 = iVar4;
          iVar4 = *(int *)(iVar7 + 8);
        } while (*(int *)(iVar7 + 8) != 0);
      }
    }
    sub_main_00238F30(auStack_78,0);
  }
  auStack_78[0] = uVar1;
  sub_main_002392E0(auStack_78,0);
  iVar5 = sub_main_0024FB14(auStack_4c);
  *(undefined4 *)(iVar5 + -0x2c) = data_005D6524;
  sub_main_002392E0((undefined4 *)(iVar5 + -0x2c),0);
  uStack_7c = 0;
  sub_main_002A1704(iVar5 + -0x24,&uStack_7c);
  _ZN22Unk_main_Base_002A146CD1Ev(iVar5 + -0x24);
  return;
}

