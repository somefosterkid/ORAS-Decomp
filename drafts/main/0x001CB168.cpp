//! 0x001CB168 sub_main_001CB168
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0019CB0C(...);
extern "C" undefined4 sub_main_0019CBBC(...);
extern "C" int sub_main_001CAA98(...);
extern "C" undefined4 sub_main_001CB034(...);
extern "C" int sub_main_001CBF00(...);
extern "C" int sub_main_001CBF4C(...);
extern "C" int sub_main_001CD3EC(...);
extern "C" int sub_main_001CD5B0(...);
extern "C" int sub_main_001CD888(...);
extern "C" void sub_main_001CDA18(...);
extern "C" int sub_main_001CDC60(...);
extern "C" int sub_main_001CDCC8(...);
extern "C" int sub_main_00516E78(...);
extern "C" int sub_main_001CB168(int param_1,int param_2,int param_3,int param_4,int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  iVar1 = ((int)0x2717);
  iVar2 = *(int *)(param_5 + 0x148);
  if (*(int *)(param_5 + 0x148) == 0) {
    if ((*(int *)(param_4 + 8) != 0) &&
       ((*(int *)(param_4 + 8) != 1 || (**(int **)(param_4 + 4) != 0)))) {
      if ((iVar1 = sub_main_001CDC60(param_3,param_4,param_5,param_4,param_1,param_2,param_3,param_4)) < 0) {
        if (param_2 != 0) {
          sub_main_001CB034(param_2,param_3,param_5);
        }
        if (param_1 != 0) {
          sub_main_001CD888(param_1,0,param_5);
        }
      }
      else {
        uVar9 = 0;
        iVar1 = param_5 + *(int *)(param_5 + 8) * 0x18;
        *(undefined4 *)(iVar1 + 0x5c) = 0;
        *(undefined4 *)(iVar1 + 100) = 0;
        if ((0x73 < *(uint *)(iVar1 + 0x60)) ||
           (iVar2 = sub_main_00516E78(iVar1 + 0x54,0x74,0,param_5), iVar2 == 0)) {
          iVar1 = *(int *)(iVar1 + 0x58);
          if (param_1 == 0) {
            *(int *)(iVar1 + 0x1c) = param_5 + *(int *)(param_5 + 8) * 0x18 + 0x6c;
          }
          else {
            *(int *)(iVar1 + 0x1c) = param_1;
          }
          iVar2 = param_5 + *(int *)(param_5 + 8) * 0x18;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          iVar3 = sub_main_001CD3EC(param_4);
          iVar3 = 0x20 - iVar3 % 0x20;
          *(int *)(iVar1 + 0x40) = iVar3;
          sub_main_001CBF4C(iVar2 + 0x3c,param_4,iVar3,param_5);
          *(undefined4 *)(iVar2 + 0x4c) = 0;
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 0x20;
          sub_main_001CBF4C(iVar2 + 0x24,param_3);
          if (*(int *)(param_5 + 0x148) == 0) {
            *(undefined4 *)(iVar2 + 0x34) = 0;
            iVar3 = *(int *)(iVar2 + 0x44);
            *(int *)(iVar1 + 0x54) = iVar3;
            iVar6 = *(int *)(iVar2 + 0x20);
            *(int *)(iVar1 + 0x4c) = iVar6 - iVar3;
            *(int *)(iVar1 + 0x50) = iVar6;
            sub_main_001CBF00(iVar1 + 4,0);
            *(int *)(iVar1 + 8) = *(int *)(iVar2 + 0x28) + *(int *)(iVar1 + 0x4c) * 4;
            iVar6 = *(int *)(iVar1 + 0x54);
            *(int *)(iVar1 + 0xc) = iVar6;
            iVar3 = iVar6 * 4;
            bVar12 = iVar6 == 1;
            *(int *)(iVar1 + 0x10) = *(int *)(iVar2 + 0x30) + 1;
            if (bVar12) {
              iVar6 = 0;
            }
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + iVar3 + -4);
            if (!bVar12) {
              iVar6 = *(int *)(*(int *)(iVar2 + 0x40) + iVar6 * 4 + -8);
            }
            *(int *)(iVar1 + 0x20) = iVar6;
            *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x50) * 4 + -4 + *(int *)(iVar2 + 0x28);
            *(undefined4 *)(iVar2 + 0x14) = 0;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            uVar7 = *(int *)(iVar1 + 0x54) + 1;
            if ((uVar7 <= *(uint *)(iVar2 + 0x18)) ||
               (iVar3 = sub_main_00516E78(iVar2 + 0xc,uVar7,0), iVar3 == 0)) {
              uVar7 = *(int *)(iVar1 + 0x4c) + 1;
              if ((uVar7 <= *(uint *)(*(int *)(iVar1 + 0x1c) + 0xc)) ||
                 (iVar3 = sub_main_00516E78(*(int *)(iVar1 + 0x1c),uVar7,0), iVar3 == 0)) {
                *(uint *)(*(int *)(iVar1 + 0x1c) + 0x10) =
                     *(uint *)(param_3 + 0x10) ^ *(uint *)(param_4 + 0x10);
                *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 8) = *(undefined4 *)(iVar1 + 0x4c);
                *(int *)(iVar1 + 0x20) =
                     *(int *)(*(int *)(iVar1 + 0x1c) + 4) + *(int *)(iVar1 + 0x4c) * 4 + -4;
                iVar3 = sub_main_001CDC60(iVar1 + 4,iVar2 + 0x3c);
                if (iVar3 < 0) {
                  *(int *)(*(int *)(iVar1 + 0x1c) + 8) = *(int *)(*(int *)(iVar1 + 0x1c) + 8) + -1;
                }
                else {
                  sub_main_001CDCC8(iVar1 + 4,iVar1 + 4,iVar2 + 0x3c);
                  **(undefined4 **)(iVar1 + 0x20) = 1;
                  *(undefined4 *)
                   (*(int *)(*(int *)(iVar1 + 0x1c) + 4) +
                   *(int *)(*(int *)(iVar1 + 0x1c) + 8) * 4 + -4) = 1;
                }
                iVar3 = *(int *)(iVar1 + 0x4c) + -1;
                *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -4;
                *(undefined4 *)(iVar1 + 0x44) = 0;
                if (*(int *)(iVar1 + 0x4c) != 1 && -1 < iVar3) {
                  uVar9 = 0xffffffff;
                }
                if (0 < iVar3) {
                  do {
                    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
                    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
                    iVar3 = **(int **)(iVar1 + 0x24);
                    *(int *)(iVar1 + 0x34) = iVar3;
                    *(int *)(iVar1 + 0x38) = (*(int **)(iVar1 + 0x24))[-1];
                    if (iVar3 == *(int *)(iVar1 + 0x28)) {
                      *(undefined4 *)(iVar1 + 0x30) = uVar9;
                    }
                    else {
                      uVar4 = sub_main_0019CBBC();
                      *(undefined4 *)(iVar1 + 0x30) = uVar4;
                    }
                    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x34);
                    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x38);
                    uVar4 = sub_main_0019CB0C(iVar1 + 0x60,iVar1 + 0x20,1,
                                              *(undefined4 *)(iVar1 + 0x30));
                    *(undefined4 *)(iVar1 + 100) = uVar4;
                    uVar4 = sub_main_0019CB0C(iVar1 + 0x70,iVar1 + 0x28,1,
                                              *(undefined4 *)(iVar1 + 0x30));
                    *(undefined4 *)(iVar1 + 0x6c) = uVar4;
                    uVar7 = *(uint *)(iVar1 + 0x70);
                    while( true ) {
                      uVar8 = *(uint *)(iVar1 + 0x58) - uVar7;
                      *(uint *)(iVar1 + 0x68) = uVar8;
                      iVar3 = *(int *)(iVar1 + 0x6c);
                      if (*(uint *)(iVar1 + 0x58) < uVar8) {
                        iVar3 = iVar3 + 1;
                        *(int *)(iVar1 + 0x6c) = iVar3;
                      }
                      iVar3 = *(int *)(iVar1 + 0x5c) - iVar3;
                      *(int *)(iVar1 + 0x6c) = iVar3;
                      if (iVar3 != 0) break;
                      uVar11 = *(uint *)(iVar1 + 100);
                      if ((uVar11 < uVar8) ||
                         ((uVar11 == uVar8 &&
                          (*(uint *)(iVar1 + 0x60) <= *(uint *)(*(int *)(iVar1 + 0x24) + -8)))))
                      break;
                      uVar10 = *(uint *)(iVar1 + 0x60);
                      uVar8 = *(uint *)(iVar1 + 0x20);
                      if (uVar10 < uVar8) {
                        uVar11 = uVar11 - 1;
                      }
                      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
                      if (uVar10 < uVar8) {
                        *(uint *)(iVar1 + 100) = uVar11;
                      }
                      *(uint *)(iVar1 + 0x60) = uVar10 - uVar8;
                      bVar12 = uVar7 < *(uint *)(iVar1 + 0x28);
                      uVar7 = uVar7 - uVar8;
                      if (bVar12) {
                        *(undefined4 *)(iVar1 + 0x6c) = uVar9;
                      }
                      *(uint *)(iVar1 + 0x70) = uVar7;
                    }
                    uVar4 = sub_main_0019CB0C(*(undefined4 *)(iVar2 + 0x10),
                                              *(undefined4 *)(iVar2 + 0x40),
                                              *(undefined4 *)(iVar1 + 0x54),
                                              *(undefined4 *)(iVar1 + 0x30));
                    *(undefined4 *)(iVar1 + 0x3c) = uVar4;
                    *(undefined4 *)(*(int *)(iVar2 + 0x10) + *(int *)(iVar1 + 0x54) * 4) = uVar4;
                    iVar3 = *(int *)(iVar1 + 0x54) + 1;
                    *(int *)(iVar1 + 0x48) = iVar3;
                    while ((0 < iVar3 && (*(int *)(*(int *)(iVar2 + 0x10) + iVar3 * 4 + -4) == 0)))
                    {
                      iVar3 = iVar3 + -1;
                      *(int *)(iVar1 + 0x48) = iVar3;
                    }
                    *(int *)(iVar2 + 0x14) = iVar3;
                    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar1 + 0xc);
                    sub_main_001CDA18(iVar1 + 4,iVar1 + 4,iVar2 + 0xc);
                    *(int *)(iVar2 + 0x20) =
                         (*(int *)(iVar2 + 0x20) + *(int *)(iVar1 + 0xc)) - *(int *)(iVar1 + 0x48);
                    if (*(int *)(iVar1 + 0x14) != 0) {
                      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
                      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar1 + 0xc);
                      sub_main_001CAA98(iVar1 + 4,iVar1 + 4,iVar2 + 0x3c);
                      *(int *)(iVar2 + 0x20) =
                           (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x48)) + *(int *)(iVar2 + 0x20)
                      ;
                    }
                    puVar5 = *(undefined4 **)(iVar1 + 0x20);
                    *(undefined4 **)(iVar1 + 0x20) = puVar5 + -1;
                    *puVar5 = *(undefined4 *)(iVar1 + 0x30);
                    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -4;
                    iVar3 = *(int *)(iVar1 + 0x44) + 1;
                    *(int *)(iVar1 + 0x44) = iVar3;
                  } while (iVar3 < *(int *)(iVar1 + 0x4c) + -1);
                }
                if (*(int *)(param_5 + 0x148) == 0) {
                  iVar3 = *(int *)(iVar2 + 0x20);
                  uVar7 = iVar3 - 1;
                  if (iVar3 < 1) {
                    uVar8 = 0;
                  }
                  else {
                    uVar8 = ~uVar7 & 1;
                  }
                  uVar8 = (iVar3 - uVar8) - 1;
                  if ((int)uVar8 < (int)uVar7) {
                    do {
                      if (*(int *)(*(int *)(iVar2 + 0x28) + uVar7 * 4) != 0) goto LAB_001cb780;
                      uVar7 = uVar7 - 1;
                    } while ((int)uVar8 < (int)uVar7);
                  }
                  uVar7 = uVar8;
                  if (-1 < (int)uVar8) {
                    do {
                      if (*(int *)(*(int *)(iVar2 + 0x28) + uVar7 * 4) != 0) break;
                      if (*(int *)(*(int *)(iVar2 + 0x28) + uVar7 * 4 + -4) != 0) {
                        uVar7 = uVar7 - 1;
                        break;
                      }
                      uVar7 = uVar7 - 2;
                    } while (uVar7 < 0x80000000);
                  }
LAB_001cb780:
                  *(uint *)(iVar2 + 0x20) = uVar7 + 1;
                  if (param_2 != 0) {
                    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_3 + 0x10);
                    sub_main_001CD5B0(param_2,iVar2 + 0x24,*(undefined4 *)(iVar1 + 0x40),param_5);
                    if ((*(int *)(param_2 + 8) == 0) ||
                       ((*(int *)(param_2 + 8) == 1 && (**(int **)(param_2 + 4) == 0)))) {
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = *(undefined4 *)(iVar1 + 0x44);
                    }
                    *(undefined4 *)(param_2 + 0x10) = uVar9;
                  }
                }
              }
            }
          }
        }
      }
      return *(int *)(param_5 + 0x148);
    }
    *(int *)(param_5 + 0x148) = ((int)0x2717);
    iVar2 = iVar1;
  }
  return iVar2;
}

