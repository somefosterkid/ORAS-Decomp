//! 0x00127168 sub_main_00127168
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00135B6C(void);
extern "C" void sub_main_00135BE8(...);
extern "C" int sub_main_00136514(...);
extern "C" undefined4 sub_main_001366E8(void);
extern "C" int sub_main_00136904(void);
extern "C" void sub_main_0013690C(...);
extern "C" int sub_main_00136960(...);
extern "C" void sub_main_00136B40(int, int, int);
extern "C" int sub_main_00136B80(int, int);
extern "C" void sub_main_00136B90(...);
extern "C" void sub_main_00136C7C(int, int, int);
extern "C" int sub_main_00136CF4(int, int);
extern "C" void sub_main_00136D00(void);
extern "C" void sub_main_00136D2C(void);
extern "C" void sub_main_0015E1EC(void);
extern "C" undefined4 sub_main_00167314(void);
extern "C" undefined4 sub_main_001677B8(void);
extern "C" undefined4 sub_main_00174D58(void);
extern "C" undefined4 sub_main_001753A4(void);
extern "C" undefined4 sub_main_00188104(void);
extern u8 data_0068F8F8[];
extern int * data_006173D4;
extern "C" void sub_main_00127168(undefined4 *param_1, int param_2) {
  s32 k0 = 0;
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  puVar1 = ((undefined1 *)&data_006173D4);
  if (((undefined1 *)&data_006173D4)[1] == '\0') {
    sub_main_00136B90(((int)data_0068F8F8),((int)0x40001C6));
    if (puVar1[2] == '\0') {
      iVar3 = param_1[3];
      iVar6 = param_1[6];
      uVar4 = sub_main_001366E8();
      sub_main_00136514(uVar4,param_2,param_1[3]);
      uVar4 = sub_main_00167314();
      sub_main_00136514(uVar4,iVar3 + param_2,param_1[6]);
      param_2 = param_2 + iVar3 + iVar6;
      puVar1[2] = 1;
    }
    iVar6 = k0;
    iVar3 = param_2;
    iVar9 = k0;
    if (*(char *)(param_1 + 7) != '\0') {
      iVar8 = param_1[2] + param_2;
      iVar3 = iVar8;
      iVar9 = param_2;
      if ((param_1[1] == 1) && (*(char *)((int)param_1 + 0x1e) != '\0')) {
        iVar3 = param_1[2] + iVar8;
        iVar6 = iVar8;
      }
    }
    sub_main_001753A4();
    sub_main_00136904();
    iVar8 = param_1[5];
    sub_main_00174D58();
    sub_main_0015E1EC();
    piVar2 = data_006173D4;
    iVar7 = param_1[5];
    *data_006173D4 = iVar3;
    piVar2[1] = iVar7;
    uVar4 = sub_main_00188104();
    iVar7 = sub_main_00136CF4(uVar4,*(undefined4 *)(puVar1 + 4));
    iVar7 = iVar7 + iVar8 + iVar3;
    uVar4 = sub_main_00188104();
    uVar4 = sub_main_00136CF4(uVar4,*(undefined4 *)(puVar1 + 4));
    uVar5 = sub_main_00188104();
    sub_main_00136C7C(uVar5,iVar8 + iVar3,uVar4);
    uVar4 = sub_main_001677B8();
    iVar3 = sub_main_00136B80(uVar4,*(undefined4 *)(puVar1 + 4));
    uVar4 = sub_main_001677B8();
    uVar4 = sub_main_00136B80(uVar4,*(undefined4 *)(puVar1 + 4));
    uVar5 = sub_main_001677B8();
    sub_main_00136B40(uVar5,iVar7,uVar4);
    sub_main_00136D00();
    uVar4 = sub_main_00135B6C();
    sub_main_00135BE8(uVar4,param_1[4],data_006173D4);
    if (*(char *)(param_1 + 7) != '\0') {
      uVar4 = sub_main_001753A4();
      sub_main_00136960(uVar4,iVar9,param_1[2],*param_1,iVar6,param_1[2],*param_1,param_1[1],
                        (int)*(char *)((int)param_1 + 0x1d));
    }
    bVar10 = *(char *)((int)param_1 + 0x1d) != '\0';
    iVar6 = k0;
    if (bVar10) {
      iVar6 = param_1[8];
    }
    if (bVar10 && 0 < iVar6) {
      uVar4 = sub_main_001753A4();
      sub_main_0013690C(uVar4,iVar3 + iVar7,param_1[8]);
    }
    sub_main_00136D2C();
    *puVar1 = *(undefined1 *)(param_1 + 7);
    puVar1[1] = 1;
  }
  return;
}
