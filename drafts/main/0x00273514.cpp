//! 0x00273514 sub_main_00273514
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002392E0(...);
extern "C" int sub_main_0024FB14(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_002A6A20(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B1534(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern u8 data_005D6524[];
extern undefined4 data_005D961C;
extern "C" void sub_main_00273514(u8 *param_1)
{
  u8 *param_1_c = param_1;
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 auStack_70 [3];
  int iStack_64;
  int iStack_60;
  undefined1 auStack_44 [24];
  undefined4 auStack_2c [2];
  
  if (*(char *)(param_1_c + 0x2a) == '\0') {
    iVar5 = sub_main_002A6A20();
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(((int)&data_005D961C),0,uVar6);
    if ((*(char *)(iVar7 + 0x12) == '\0') && (iVar5 != 0)) {
      iVar5 = 0;
      bVar10 = false;
      bVar2 = false;
      sub_main_0053B058(auStack_70);
      uVar3 = ((undefined4)data_005D6524);
      uVar6 = data_005D961C;
      while (iVar7 = iStack_64, iStack_60 != 0) {
        iVar8 = sub_main_004B1534(iStack_64);
        if (!((iVar8 == 0) &&
           ((uVar4 = *(ushort *)(iVar7 + 0x98) & 0xff, uVar4 == 1 || (uVar4 == 2 || uVar4 == 3))))) {
          iVar7 = sub_main_004ACA78(auStack_70);
          if ((*(ushort *)(iVar7 + 0x98) & 0xff) == 5) {
            bVar2 = true;
            auStack_70[0] = uVar6;
            sub_main_002392E0(auStack_70,0);
            iVar7 = sub_main_0024FB14(auStack_44);
            *(undefined4 *)(iVar7 + -0x2c) = uVar3;
            sub_main_002392E0((undefined4 *)(iVar7 + -0x2c),0);
            auStack_2c[0] = 0;
            sub_main_002A1704(iVar7 + -0x24,auStack_2c);
            _ZN22Unk_main_Base_002A146CD1Ev(iVar7 + -0x24);
            goto LAB_002734ec;
          }
          iVar7 = sub_main_004ACA78(auStack_70);
          if ((*(ushort *)(iVar7 + 0x98) & 0xff) == 4) {
            bVar10 = true;
          }
        
        sub_main_00238F30(auStack_70);
      } else {
          iVar5 = iVar5 + 1;
          if (1 < iVar5) {
            auStack_70[0] = uVar6;
            sub_main_002392E0(auStack_70,0);
            iVar7 = sub_main_0024FB14(auStack_44);
            *(undefined4 *)(iVar7 + -0x2c) = uVar3;
            sub_main_002392E0((undefined4 *)(iVar7 + -0x2c),0);
            auStack_2c[0] = 0;
            sub_main_002A1704(iVar7 + -0x24,auStack_2c);
            _ZN22Unk_main_Base_002A146CD1Ev(iVar7 + -0x24);
            goto LAB_002734ec;
          }
        
        sub_main_00238F30(auStack_70,0);
      }}
      sub_main_0053B0D0(auStack_70);
LAB_002734ec:
      if (((iVar5 == 1) && (bVar10)) && (!bVar2)) {
        *(undefined1 *)(param_1_c + 0x29) = 1;
      }
    }
    bVar10 = *(char *)(param_1_c + 0x28) != '\0';
    cVar1 = '\0';
    if (bVar10) {
      cVar1 = *(char *)(param_1_c + 0x29);
    }
    if (bVar10 && cVar1 != '\0') {
      for (piVar9 = (int *)**(int **)(param_1_c + 0x20); piVar9 != (int *)*(int *)(param_1_c + 0x20);
          piVar9 = (int *)*piVar9) {
        (**(code **)(param_1_c + 0xc))(*(undefined4 *)(param_1_c + 8),piVar9[2]);
      }
      *(undefined1 *)(param_1_c + 0x2a) = 1;
    }
  }
  return;
}

