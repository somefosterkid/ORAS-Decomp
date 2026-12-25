//@flags: O2
//! 0x00101934 sub_main_00101934
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100CD0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4);
extern "C" int sub_main_00100E14(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4);
extern "C" int sub_main_00100F5E(...);
extern "C" int sub_main_00101040(...);
extern "C" int sub_main_0010115A(...);
extern "C" int sub_main_0010123E(...);
extern "C" int sub_main_00300938(...);
extern int data_00101CC4;
extern "C" int sub_main_00101934(s32 unused, undefined4 param_1, undefined4 *param_2)
{
  int iVar10;
  undefined4 *puStack_4c;
  uint auStack_48 [8];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  iStack_28 = 0;
  iStack_20 = 1;
  iVar10 = 0;
  puStack_4c = param_2 + 3;
  uStack_1c = param_1;
  puStack_18 = param_2;
LAB_0010194a:
  do {
    uint uVar9;
    int *piVar5;
    undefined4 *puVar4;
    int iVar2;
    int iVar1;
    while( true ) {
      iVar1 = (*(code *)param_2[5])(puStack_4c,1);
      if (iVar1 == 0) {
        return iStack_28;
      }
      if (iVar1 == 0x25) break;
      iVar2 = (*(code *)param_2[8])();
      if (iVar2 == 0) {
        iVar2 = (*(code *)param_2[6])(uStack_1c);
        if (iVar2 != iVar1) {
          (*(code *)param_2[7])(uStack_1c);
          goto joined_r0x001019ac;
        }
LAB_001019a0:
        iVar10 = iVar10 + 1;
      }
      else {
        do {
          (*(code *)param_2[5])(puStack_4c,1);
          iVar1 = (*(code *)param_2[8])();
        } while (iVar1 != 0);
        (*(code *)param_2[5])(puStack_4c,0xffffffff);
        while( true ) {
          (*(code *)param_2[6])(uStack_1c);
          iVar1 = (*(code *)param_2[8])();
          if (iVar1 == 0) break;
          iVar10 = iVar10 + 1;
        }
        (*(code *)param_2[7])(uStack_1c);
      }
    }
    iVar1 = 0;
    uVar9 = 0;
    iVar2 = (*(code *)param_2[5])(puStack_4c,0);
    if (iVar2 == 0x2a) {
      (*(code *)param_2[5])(puStack_4c,1);
      uVar9 = 1;
    }
    while (iVar2 = (*(code *)param_2[5])(puStack_4c,1), iVar2 - 0x30U < 10) {
      if (((int)0xCCCCCCC) < iVar1) {
        return iStack_28;
      }
      iVar1 = iVar1 * 10 + iVar2 + -0x30;
      if (iVar1 < 0) {
        return iStack_28;
      }
      uVar9 = uVar9 | 0x10;
    }
    if ((u32)(-1) < (u32)((int)(uVar9 << 0x1b))) {
      iVar1 = ((int)0x7FFFFFFF);
    }
    if (iVar2 == 0x6c) {
      uint uVar3;
      iVar2 = (*(code *)param_2[5])(puStack_4c,1);
      if (iVar2 == 0x6c) {
LAB_00101a6c:
        uVar3 = 2;
        goto LAB_00101a2a;
      }
      uVar3 = 4;
LAB_00101a62:
      uVar9 = uVar9 | uVar3;
    }
    else {
      if (iVar2 == 0x4c) {
        uint uVar3;
        uVar3 = 0x20;
LAB_00101a2a:
        uVar9 = uVar9 | uVar3;
      }
      else {
        if (iVar2 == 0x68) {
          uint uVar3;
          iVar2 = (*(code *)param_2[5])(puStack_4c,1);
          if (iVar2 != 0x68) {
            uVar3 = 8;
            goto LAB_00101a62;
          }
          uVar3 = 0x800;
          goto LAB_00101a2a;
        }
        if (iVar2 == 0x6a) goto LAB_00101a6c;
        if ((iVar2 != 0x74) && (iVar2 != 0x7a)) goto LAB_00101a34;
      }
      iVar2 = (*(code *)param_2[5])(puStack_4c,1);
    }
LAB_00101a34:
    param_2[2] = iVar1;
    param_2[1] = uVar9;
    if (iVar2 == 0x65) goto LAB_00101ae0;
    if (iVar2 < 0x66) {
      if (iVar2 == 0x58) {
    undefined4 uVar7;
LAB_00101b62:
        param_2[1] = uVar9 | 0x40;
        if ((int)(uVar9 << 0x1e) < 0) {
          uVar7 = 0x10;
          goto LAB_00101b72;
        }
LAB_00101b7e:
        uVar7 = 0x10;
LAB_00101b82:
        iVar1 = sub_main_00100E14(0xfffffffe,uStack_1c,uVar7,param_2);
      }
      else if (iVar2 < 0x59) {
        int iStack_58;
        if (iVar2 != 0x45) {
          if (iVar2 < 0x46) {
            bool bVar11;
            if (iVar2 == 0x25) {
              iVar2 = (*(code *)param_2[6])(uStack_1c);
              if (iVar2 != 0x25) {
                (*(code *)param_2[7])(uStack_1c);
joined_r0x001019ac:
                if (iVar2 != -1) {
                  return iStack_28;
                }
                if (iStack_28 == 0) {
                  return -1;
                }
                return iStack_28;
              }
              goto LAB_001019a0;
            }
            bVar11 = iVar2 == 0x41;
LAB_00101a50:
            if (!bVar11) {
              return iStack_28;
            }
          }
          else if ((iVar2 != 0x46) && (iVar2 != 0x47)) {
            return iStack_28;
          }
        }
LAB_00101ae0:
        iVar1 = sub_main_00300938(0xfffffffe,uStack_1c,&iStack_58,param_2);
      }
      else {
        int iStack_50;
        int iStack_54;
        int iStack_58;
        uint *puVar8;
        if (iVar2 != 0x5b) {
          if (iVar2 == 0x61) goto LAB_00101ae0;
          if (iVar2 != 99) {
            undefined4 uVar7;
            if (iVar2 != 100) {
              return iStack_28;
            }
LAB_00101b52:
            param_2[1] = uVar9 | 0x40;
            if (-1 < (int)(uVar9 << 0x1e)) {
              uVar7 = 10;
              goto LAB_00101b82;
            }
            uVar7 = 10;
            goto LAB_00101b72;
          }
        }
LAB_00101b8e:
        puVar8 = (uint *)0x0;
        iStack_54 = 0;
        iStack_58 = 0;
        iStack_50 = 0;
        iStack_24 = 0;
        switch (iVar2) {
        case 99:
            {
          if (-1 < (int)(uVar9 << 0x1b)) {
            param_2[2] = 1;
          }
          iStack_58 = 1;
            }
            break;
        case 0x5b:
            {
          iVar1 = (*(code *)param_2[5])(puStack_4c,1,(code *)param_2[5],0);
          if (iVar1 == 0x5e) {
            iStack_54 = 1;
            iVar1 = (*(code *)param_2[5])(puStack_4c,1);
          }
          if (param_2[4] == 0) {
            int iVar6;
            iVar2 = 0;
            do {
              iVar6 = iVar2 + 1;
              auStack_48[iVar2] = 0;
              iVar2 = iVar6;
            } while (iVar6 < 8);
          }
          else {
            iStack_24 = param_2[3] + -2;
          }
          do {
            if (iVar1 == 0) {
              return iStack_28;
            }
            if (param_2[4] == 0) {
              auStack_48[(int)(((uint)(iVar1 >> 0x1f) >> 0x1b) + iVar1) >> 5] =
                   auStack_48[(int)(((uint)(iVar1 >> 0x1f) >> 0x1b) + iVar1) >> 5] |
                   1 << (iVar1 % 0x20 & 0xffU);
            }
            else {
              iStack_50 = iStack_50 + 1;
            }
            iVar1 = (*(code *)param_2[5])(puStack_4c,1);
          } while (iVar1 != 0x5d);
          if (iStack_54 != 0) {
            iVar1 = 0;
            do {
              iVar2 = iVar1 + 1;
              auStack_48[iVar1] = ~auStack_48[iVar1];
              iVar1 = iVar2;
            } while (iVar2 < 8);
          }
          puVar8 = auStack_48;
            }
            break;
        }
        iVar1 = iStack_58;
        if (param_2[4] == 0) {
          if ((int)(param_2[1] << 0x1d) < 0) {
            iVar1 = sub_main_00101040(0xfffffffe,uStack_1c,param_2);
          }
          else {
            iVar1 = sub_main_00100F5E(0xfffffffe,uStack_1c,param_2,puVar8);
          }
        }
        else {
          iStack_58 = iStack_50;
          iStack_50 = iVar1;
          if (param_2[1] * 0x20000000 < 0) {
            iVar1 = sub_main_0010123E(0xfffffffe,uStack_1c,param_2);
          }
          else {
            iVar1 = sub_main_0010115A(0xfffffffe,uStack_1c,param_2,iStack_24);
          }
        }
      }
LAB_00101c8e:
      if (iVar1 < 0) {
        if (iVar1 != -1) {
          return iStack_28;
        }
        if (iStack_20 != 0) {
          return -1;
        }
        return iStack_28;
      }
      if ((uVar9 & 1) == 0) {
        iStack_28 = iStack_28 + 1;
      }
      iVar10 = iVar10 + iVar1;
      iStack_20 = 0;
      goto LAB_0010194a;
    }
    if (iVar2 == 0x6f) {
      undefined4 uVar7;
      param_2[1] = uVar9 | 0x40;
      if (-1 < (int)(uVar9 << 0x1e)) {
        uVar7 = 8;
        goto LAB_00101b82;
      }
      uVar7 = 8;
LAB_00101b72:
      iVar1 = sub_main_00100CD0(0xfffffffe,uStack_1c,uVar7,param_2);
      goto LAB_00101c8e;
    }
    if (0x6f < iVar2) {
      if (iVar2 != 0x70) {
        bool bVar11;
        if (iVar2 == 0x73) goto LAB_00101b8e;
        if (iVar2 == 0x75) goto LAB_00101b52;
        bVar11 = iVar2 == 0x78;
        if (!bVar11) goto LAB_00101a50;
        goto LAB_00101b62;
      }
      param_2[1] = uVar9 & data_00101CC4;
      goto LAB_00101b7e;
    }
    if ((iVar2 == 0x66) || (iVar2 == 0x67)) goto LAB_00101ae0;
    if (iVar2 == 0x69) {
      undefined4 uVar7;
      param_2[1] = uVar9 | 0x40;
      if (-1 < (int)(uVar9 << 0x1e)) {
        uVar7 = 0;
        goto LAB_00101b82;
      }
      uVar7 = 0;
      goto LAB_00101b72;
    }
    if (iVar2 != 0x6e) {
      return iStack_28;
    }
    puVar4 = (undefined4 *)*param_2;
    *(undefined4 * *)param_2 = puVar4 + 1;
    piVar5 = (int *)*puVar4;
    if ((int)(uVar9 << 0x14) < 0) {
      *(char *)piVar5 = (char)iVar10;
    }
    else if ((int)(uVar9 << 0x1c) < 0) {
      *(short *)piVar5 = (short)iVar10;
    }
    else if ((int)(uVar9 << 0x1e) < 0) {
      *piVar5 = iVar10;
      piVar5[1] = iVar10 >> 0x1f;
    }
    else {
      *piVar5 = iVar10;
    }
  } while( true );
}

