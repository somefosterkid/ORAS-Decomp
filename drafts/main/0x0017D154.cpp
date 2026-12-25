//@flags: fpreg
//! 0x0017D154 sub_main_0017D154
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_002FE168(...);
extern "C" void sub_main_0017D154(int param_1,undefined4 param_2,int param_3,int param_4,int param_5, undefined4 param_6,int *param_7)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  
  uVar9 = ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(param_7));
  iVar6 = *param_7;
  bVar7 = iVar6 == 0;
  if (bVar7) {
    iVar6 = param_7[1];
  }
  bVar8 = bVar7 && iVar6 == 0;
  if (bVar7 && iVar6 == 0) {
    bVar8 = param_7[2] == 0;
  }
  if (!bVar8) {
    uVar9 = sub_main_002FE168();
  }
  iVar5 = ((int)0x675B);
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar3 = (int)uVar9;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  iVar4 = param_3 - iVar5;
  *(int *)(iVar3 + 0x10) = iVar6;
  *(int *)(iVar3 + 0x34) = param_5;
  *(int *)(iVar3 + 0xc) = param_1;
  *(int *)(iVar3 + 0x14) = param_3;
  *(int *)(iVar3 + 0x18) = param_4;
  uVar1 = ((undefined4)0x1908);
  if (param_3 == iVar5) {
    *(undefined4 *)(iVar3 + 0x1c) = 0xd;
    *(undefined4 *)(iVar3 + 0x24) = 8;
    *(undefined4 *)(iVar3 + 0x28) = 8;
    *(undefined4 *)(iVar3 + 0x2c) = 8;
    *(undefined4 *)(iVar3 + 0x30) = 4;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x20) = param_6;
  }
  else {
    if (param_3 < iVar5) {
      iVar5 = param_3 - ((int)0x190A);
      if (!(param_3 == ((int)0x190A))) {
        if (param_3 < ((int)0x190A)) {
          if (param_3 == 0x1906) {
            if (param_4 == 0x1401) {
              *(undefined4 *)(iVar3 + 0x1c) = 8;
              *(undefined4 *)(iVar3 + 0x24) = 0;
              *(undefined4 *)(iVar3 + 0x28) = 0;
              *(undefined4 *)(iVar3 + 0x2c) = 0;
              *(undefined4 *)(iVar3 + 0x30) = 8;
LAB_0017d4b0:
              *(undefined4 *)(iVar3 + 0x38) = 8;
              goto LAB_0017d670;
            }
            if (param_4 != 0x6761) goto LAB_0017d670;
            *(undefined4 *)(iVar3 + 0x1c) = 0xb;
            *(undefined4 *)(iVar3 + 0x24) = 0;
            *(undefined4 *)(iVar3 + 0x28) = 0;
            *(undefined4 *)(iVar3 + 0x2c) = 0;
            *(undefined4 *)(iVar3 + 0x30) = 4;
          }
          else {
            switch (param_3) {
            case 0x1907:
                {
              if (param_4 == 0x1401) {
                *(undefined4 *)(iVar3 + 0x1c) = 1;
                *(undefined4 *)(iVar3 + 0x24) = 8;
                *(undefined4 *)(iVar3 + 0x28) = 8;
                *(undefined4 *)(iVar3 + 0x2c) = 8;
                *(undefined4 *)(iVar3 + 0x30) = 0;
                *(undefined4 *)(iVar3 + 0x38) = 0x18;
              }
              else if (param_4 == 0x8363) {
                *(undefined4 *)(iVar3 + 0x1c) = 3;
                *(undefined4 *)(iVar3 + 0x24) = 5;
                *(undefined4 *)(iVar3 + 0x28) = 6;
                *(undefined4 *)(iVar3 + 0x2c) = 5;
                *(undefined4 *)(iVar3 + 0x30) = 0;
                *(undefined4 *)(iVar3 + 0x38) = 0x10;
              }
              goto LAB_0017d670;
                }
                break;
            case 0x1908:
                {
              if (param_4 == 0x1401) {
                *(undefined4 *)(iVar3 + 0x1c) = 0;
                *(undefined4 *)(iVar3 + 0x24) = 8;
                *(undefined4 *)(iVar3 + 0x28) = 8;
                *(undefined4 *)(iVar3 + 0x2c) = 8;
                *(undefined4 *)(iVar3 + 0x30) = 8;
                *(undefined4 *)(iVar3 + 0x38) = 0x20;
              }
              else {
                if (param_4 == 0x8033) {
                  *(undefined4 *)(iVar3 + 0x1c) = 4;
                  *(undefined4 *)(iVar3 + 0x24) = 4;
                  *(undefined4 *)(iVar3 + 0x28) = 4;
                  *(undefined4 *)(iVar3 + 0x2c) = 4;
                  *(undefined4 *)(iVar3 + 0x30) = 4;
                }
                else {
                  if (param_4 != 0x8034) goto LAB_0017d670;
                  *(undefined4 *)(iVar3 + 0x1c) = 2;
                  *(undefined4 *)(iVar3 + 0x24) = 5;
                  *(undefined4 *)(iVar3 + 0x28) = 5;
                  *(undefined4 *)(iVar3 + 0x2c) = 5;
                  *(undefined4 *)(iVar3 + 0x30) = 1;
                }
                *(undefined4 *)(iVar3 + 0x38) = 0x10;
              }
              goto LAB_0017d670;
                }
                break;
            }
            if (param_3 != 0x1909) goto LAB_0017d658;
            if (param_4 == 0x1401) {
              *(undefined4 *)(iVar3 + 0x1c) = 7;
              *(undefined4 *)(iVar3 + 0x24) = 8;
              *(undefined4 *)(iVar3 + 0x28) = 8;
              *(undefined4 *)(iVar3 + 0x2c) = 8;
              *(undefined4 *)(iVar3 + 0x30) = 0;
              goto LAB_0017d4b0;
            }
            if (param_4 != 0x6761) goto LAB_0017d670;
            *(undefined4 *)(iVar3 + 0x1c) = 10;
            *(undefined4 *)(iVar3 + 0x24) = 4;
            *(undefined4 *)(iVar3 + 0x28) = 4;
            *(undefined4 *)(iVar3 + 0x2c) = 4;
            *(undefined4 *)(iVar3 + 0x30) = 0;
          }
          *(undefined4 *)(iVar3 + 0x38) = 4;
          goto LAB_0017d670;
        }
        switch (iVar5) {
        case 0x4736:
        case 0x4746:
            {
LAB_0017d310:
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x24) = 8;
          *(undefined4 *)(iVar3 + 0x28) = 8;
          *(undefined4 *)(iVar3 + 0x2c) = 8;
          *(undefined4 *)(iVar3 + 0x30) = 8;
            }
            break;
        case 0x4df6:
            {
            *(undefined4 *)(iVar3 + 0x1c) = 6;
            *(undefined4 *)(iVar3 + 0x24) = 8;
            *(undefined4 *)(iVar3 + 0x28) = 8;
            *(undefined4 *)(iVar3 + 0x2c) = 0;
            *(undefined4 *)(iVar3 + 0x30) = 0;
            goto LAB_0017d508;
            }
            break;
        case 0x4e50:
            {
            *(undefined4 *)(iVar3 + 0x1c) = 0xc;
            *(undefined4 *)(iVar3 + 0x24) = 8;
            *(undefined4 *)(iVar3 + 0x28) = 8;
            *(undefined4 *)(iVar3 + 0x2c) = 8;
            *(undefined4 *)(iVar3 + 0x30) = 0;
            *(undefined4 *)(iVar3 + 0x38) = 0;
            *(undefined4 *)(iVar3 + 0x20) = param_6;
            }
            break;
        }
      }
      else {
        switch (param_4) {
        case 0x1401:
            {
          *(undefined4 *)(iVar3 + 0x1c) = 5;
          *(undefined4 *)(iVar3 + 0x24) = 8;
          *(undefined4 *)(iVar3 + 0x28) = 8;
          *(undefined4 *)(iVar3 + 0x2c) = 8;
          *(undefined4 *)(iVar3 + 0x30) = 8;
LAB_0017d508:
          *(undefined4 *)(iVar3 + 0x38) = 0x10;
            }
            break;
        case 0x6760:
            {
          *(undefined4 *)(iVar3 + 0x1c) = 9;
          *(undefined4 *)(iVar3 + 0x24) = 4;
          *(undefined4 *)(iVar3 + 0x28) = 4;
          *(undefined4 *)(iVar3 + 0x2c) = 4;
          *(undefined4 *)(iVar3 + 0x30) = 4;
          *(undefined4 *)(iVar3 + 0x38) = 8;
            }
            break;
        }
      }
    }
    else {
      iVar5 = iVar4 - ((int)0x1A4A);
      if (iVar4 == ((int)0x1A4A)) {
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x10;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x38) = 0x10;
      }
      else if (iVar4 < ((int)0x1A4A)) {
        if (iVar4 == 0x18f6) {
          *(undefined4 *)(iVar3 + 0x1c) = 1;
          *(undefined4 *)(iVar3 + 0x24) = 8;
          *(undefined4 *)(iVar3 + 0x28) = 8;
          *(undefined4 *)(iVar3 + 0x2c) = 8;
          *(undefined4 *)(iVar3 + 0x30) = 0;
          *(undefined4 *)(iVar3 + 0x38) = 0x18;
        }
        else if (iVar4 == 0x18fb) {
          *(undefined4 *)(iVar3 + 0x1c) = 4;
          *(undefined4 *)(iVar3 + 0x24) = 4;
          *(undefined4 *)(iVar3 + 0x28) = 4;
          uVar2 = ((undefined4)0x8033);
          *(undefined4 *)(iVar3 + 0x2c) = 4;
          *(undefined4 *)(iVar3 + 0x30) = 4;
          *(undefined4 *)(iVar3 + 0x38) = 0x10;
          *(undefined4 *)(iVar3 + 0x14) = uVar1;
          *(undefined4 *)(iVar3 + 0x18) = uVar2;
        }
        else if (iVar4 == 0x18fc) {
          *(undefined4 *)(iVar3 + 0x24) = 5;
          *(undefined4 *)(iVar3 + 0x28) = 5;
          uVar2 = ((undefined4)0x8034);
          *(undefined4 *)(iVar3 + 0x30) = 1;
          *(undefined4 *)(iVar3 + 0x2c) = 5;
          *(undefined4 *)(iVar3 + 0x38) = 0x10;
          *(undefined4 *)(iVar3 + 0x14) = uVar1;
          *(undefined4 *)(iVar3 + 0x18) = uVar2;
          *(undefined4 *)(iVar3 + 0x1c) = 2;
        }
        else if (iVar4 == 0x18fd) goto LAB_0017d310;
      }
      else if (iVar5 == 1) {
        *(undefined4 *)(iVar3 + 0x1c) = 2;
        *(undefined4 *)(iVar3 + 0x24) = 0x18;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x38) = 0x18;
      }
      else if (iVar5 == 0x74b) {
        *(undefined4 *)(iVar3 + 0x1c) = 3;
        *(undefined4 *)(iVar3 + 0x24) = 0x18;
        *(undefined4 *)(iVar3 + 0x28) = 8;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x38) = 0x20;
      }
      else if (iVar5 == 0xbbd) {
        *(undefined4 *)(iVar3 + 0x1c) = 3;
        *(undefined4 *)(iVar3 + 0x24) = 5;
        *(undefined4 *)(iVar3 + 0x28) = 6;
        uVar2 = ((undefined4)0x8363);
        uVar1 = ((undefined4)0x1907);
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 5;
        *(undefined4 *)(iVar3 + 0x38) = 0x10;
        *(undefined4 *)(iVar3 + 0x14) = uVar1;
        *(undefined4 *)(iVar3 + 0x18) = uVar2;
      }
    }
LAB_0017d658:
    if (param_3 == 0x675a) {
      return;
    }
  }
  if (param_3 == 0x675b) {
    return;
  }
LAB_0017d670:
  iVar5 = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  for (; ((iVar5 < param_5 && (7 < param_1)) && (7 < iVar6)); iVar6 = iVar6 >> 1) {
    iVar4 = param_1 * iVar6;
    iVar5 = iVar5 + 1;
    param_1 = param_1 >> 1;
    iVar4 = *(int *)(iVar3 + 0x38) * iVar4;
    *(int *)(iVar3 + 0x20) =
         *(int *)(iVar3 + 0x20) + ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1d)) >> 3);
  }
  return;
}

