//! 0x002C04A0 sub_main_002C04A0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002BE440(int);
extern "C" void sub_main_002BE494(...);
extern "C" void sub_main_002BE940(int, char *);
extern "C" int sub_main_002BEBA4(int, int, int);
extern "C" int sub_main_002BEC98(int);
extern "C" int sub_main_002C3BD0(...);
extern "C" int sub_main_002C43A0(...);
extern "C" int sub_main_002C4E14(...);
extern "C" void sub_main_002DB1A8(...);
extern "C" int sub_main_002DB1E4(undefined1 *, int);
extern u8 data_0061E0B4[];
extern undefined4 data_005DB0E0;
extern u8 data_002C0728[];
extern u8 data_002C0730[];
extern u8 data_002C0738[];
extern u8 data_002C073C[];
extern "C" void sub_main_002C04A0(undefined4 param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_58;
  undefined2 auStack_54 [2];
  undefined1 auStack_50 [24];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uStack_38 = ((undefined4)0xB0601);
  iVar9 = *(int *)(((int)data_0061E0B4) + 4);
  armintr_svc40();
  sub_main_002DB1A8(auStack_50,param_2,((int)data_0061E0B4),param_2);
  uVar2 = ((undefined4)&data_005DB0E0);
  uVar1 = data_005DB0E0;
  uVar8 = 0;
  iVar7 = 0;
  piVar6 = (int *)(iVar9 + 0x2a70);
  while (iVar3 = sub_main_002BEC98(*piVar6), iVar3 == 0) {
    iVar7 = iVar7 + -0x40;
    if (iVar7 < 1) {
      if (*(ushort *)(iVar9 + 4) < 2) {
        if (*(ushort *)(iVar9 + 4) == 1) {
          iVar7 = *piVar6;
          if ((*(char *)(data_002C073C + iVar7) != '\x01') &&
             (iVar7 = sub_main_002BEBA4(iVar7,iVar7 + 0x3f04,uVar1), iVar7 != 0)) {
            iVar3 = *piVar6;
            sub_main_002C4E14(iVar3 + 0x3ef8,iVar3 + 0x3f04,iVar7,((int)0xFFFF),
                              *(ushort *)(iVar3 + 0x3f00) & 0xff,0);
          }
          iVar7 = 1000;
        }
      }
      else {
        iVar3 = *piVar6;
        if (*(char *)(data_002C0728 + iVar3) == '\0') {
          iVar7 = sub_main_002DB1E4(auStack_50,0x28);
          uVar5 = (uint)*(ushort *)(data_002C0738 + iVar3);
        }
        else {
          iVar7 = sub_main_002C43A0(*(undefined4 *)(iVar9 + 0xb0),*(undefined4 *)(iVar9 + 0xb4),0xff
                                    ,*(undefined4 *)(iVar9 + 0x18),
                                    *(undefined1 *)
                                     ((int)&uStack_38 +
                                     (uint)((ulonglong)uVar8 * (ulonglong)((int)0xAAAAAAAB) >> 0x21) *
                                     -3 + uVar8),*(undefined2 *)(data_002C0730 + iVar3));
          if (-1 < iVar7) {
            uStack_30 = *(undefined4 *)(iVar9 + 0xb0);
            uStack_34 = uVar2;
            uStack_2c = 0;
            iStack_28 = 0;
            sub_main_002BE494(*piVar6,*piVar6 + 0x3f04,&iStack_28,uVar1,&uStack_34);
            if (iStack_28 != 0) {
              iVar7 = *piVar6;
              sub_main_002C4E14(iVar7 + 0x3ef8,iVar7 + 0x3f04,iStack_28,((int)0xFFFF),
                                *(ushort *)(iVar7 + 0x3f00) & 0xff,1);
            }
          }
          iVar3 = *piVar6;
          iVar7 = sub_main_002DB1E4(auStack_50,0x28);
          uVar5 = (uint)*(ushort *)(iVar3 + 0x2eca) - (uint)*(ushort *)(iVar3 + 0x2ecc);
        }
        iVar7 = iVar7 + uVar5;
      }
    }
    sub_main_002BE440(*piVar6);
    iStack_58 = 0;
    auStack_54[0] = 0;
    while( true ) {
      iVar3 = sub_main_002C3BD0(*piVar6 + 0x3efc,*piVar6 + 0x3f04,&iStack_58,auStack_54,uVar1,1);
      if ((iVar3 < 0) || (iStack_58 == 0)) break;
      pcVar4 = (char *)(*piVar6 + 0x3f04);
      if (*pcVar4 == '\x01') {
        sub_main_002BE940(*piVar6,pcVar4);
      }
    }
    uVar8 = uVar8 + 1;
  }
  return;
}

