//! 0x00180EA4 sub_main_00180EA4
#include "types.h"
#include "main/Unk_main_flow_00188090_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DC73C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016FACC(...);
extern "C" void sub_main_00187BA4(int, int);
extern "C" void sub_main_00187BE8(int, int);
extern "C" void sub_main_00187C28(...);
extern "C" void sub_main_00187F1C(...);
extern "C" int sub_main_00188010(...);
extern "C" Unk_main_flow_00188090_A0 *sub_main_00188104(void);
extern "C" void sub_main_0018816C(...);
extern "C" bool sub_main_0018C358(...);
extern "C" void sub_main_0018CA18(...);
extern "C" undefined1 sub_main_00180EA4(int *param_1,int param_2,int param_3,uint param_4)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  Unk_main_flow_00188090_A0 *pUVar6;
  int xo_r1;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *ua_r10;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_48 [36];
  
  if ((char)param_1[0x14] == '\0') {
    return 0;
  }
  if (*(ushort *)(param_1 + 0x725) == param_4) {
    if (param_2 == 0) {
      *(undefined1 *)((int)param_1 + 0xf) = 1;
      (**(code **)(*param_1 + 0x14))(param_1);
      return 0;
    }
    uVar9 = 0;
    if (param_1[0x40] != 0) {
      do {
        puVar7 = (undefined1 *)((int)param_1 + uVar9 * 0xd + 0xb4);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b11) = *puVar7;
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b12) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xb5);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b13) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xb6);
        *(undefined1 *)(param_1 + uVar9 * 9 + 0x6c5) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xb8);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b15) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xb9);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b16) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xba);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b17) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xbb);
        *(undefined1 *)(param_1 + uVar9 * 9 + 0x6c6) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xbc);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b19) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xbd);
        *(undefined1 *)((int)param_1 + uVar9 * 0x24 + 0x1b1a) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xb7);
        *(undefined1 *)(param_1 + uVar9 * 9 + 0x6c4) =
             *(undefined1 *)((int)param_1 + uVar9 * 0xd + 0xbe);
        uVar3 = (uint)*(byte *)((int)param_1 + uVar9 * 0xd + 0xbe);
        uVar4 = 0;
        if ((uVar3 != 0) && (uVar4 = uVar3 & 1, uVar4 == 1)) {
          param_1[uVar9 * 9 + 0x6c2] =
               (int)(param_1 + (uint)*(byte *)((int)param_1 + uVar9 * 0xd + 0xbf) * 0xd0 + 0x41);
        }
        if (uVar4 < *(byte *)((int)param_1 + uVar9 * 0xd + 0xbe)) {
          do {
            iVar2 = uVar4 + 0x6c3;
            param_1[uVar9 * 9 + uVar4 + 0x6c2] =
                 (int)(param_1 + (uint)(byte)puVar7[uVar4 + 0xb] * 0xd0 + 0x41);
            iVar8 = uVar4 + 0xc;
            uVar4 = uVar4 + 2;
            param_1[uVar9 * 9 + iVar2] = (int)(param_1 + (uint)(byte)puVar7[iVar8] * 0xd0 + 0x41);
          } while ((int)uVar4 < (int)(uint)*(byte *)((int)param_1 + uVar9 * 0xd + 0xbe));
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)param_1[0x40]);
    }
    if ((Unk_main_vtable_005DAC48 *)param_1[0x28] < (Unk_main_vtable_005DAC48 *)0x2001) {
      uVar10 = ((uint)(*(Unk_main_vtable_005D66D0 **)(param_1[0x19] + 8)) % (uint)(param_1[0x28]));

      uVar9 = (uint)uVar10;
      param_1[0x1a] = uVar9;
      if (3 < uVar9) {
        if (0x20 < uVar9) {
          uVar9 = 0x20;
        }
        param_1[0x1a] = uVar9;
        param_1[0x1b] = 0;
        param_1[0x1c] = 0;
        param_1[0x1d] = 0;
        uVar4 = 0;
        if (uVar9 != 0) {
          ua_r10 = auStack_48;
        }
        param_1[0x17] = 0;
        if (uVar9 != 0) {
          do {
            uVar9 = 0;
            if (param_1[0x3f] != 0) {
              do {
                *(int *)(ua_r10 + uVar9 * 4) =
                     param_1[uVar9 * 0xd0 + 0x41] + param_1[0x28] * param_1[0x1b];
                uVar9 = uVar9 + 1;
              } while (uVar9 < (uint)param_1[0x3f]);
            }
            iVar8 = 0;
            if ((char)param_1[0x1e] == '\0') {
              iVar8 = param_1[0x1f];
            }
            else if ((char)param_1[0x1e] == '\x01') {
              uVar3 = param_1[0x1f];
              uVar9 = param_1[0x21];
              sub_main_0016FACC((int)((ulonglong)uVar9 * (ulonglong)uVar3),
                                ((int)uVar3 >> 0x1f) * uVar9 +
                                (int)((ulonglong)uVar9 * (ulonglong)uVar3 >> 0x20),1000,0);
              if (xo_r1 == 0) {
                iVar8 = sub_main_0016FACC((int)((ulonglong)uVar9 * (ulonglong)uVar3),
                                          ((int)uVar3 >> 0x1f) * uVar9 +
                                          (int)((ulonglong)uVar9 * (ulonglong)uVar3 >> 0x20),1000,0)
                ;
              }
              else {
                iVar8 = -1;
              }
            }
            param_1[0x1f] = 0;
            if (*(char *)((int)param_1 + 0xd) == '\0') {
              uVar5 = 1;
            }
            else {
              uVar5 = 2;
            }
            sub_main_00187C28(param_1[0x18],auStack_48,param_1[0x1b],iVar8,uVar5);
            iVar8 = param_1[0x1b];
            uVar4 = uVar4 + 1;
            param_1[0x1b] = iVar8 + 1U;
            if ((uint)param_1[0x1a] <= iVar8 + 1U) {
              param_1[0x1b] = 0;
            }
            param_1[0x17] = param_1[0x17] + 1;
          } while (uVar4 < (uint)param_1[0x1a]);
        }
        uVar9 = 0;
        if (param_1[0x3f] != 0) {
          do {
            pUVar6 = (Unk_main_flow_00188090_A0 *)sub_main_00188104();
            iVar8 = sub_main_00188010(pUVar6,1,0x7fff,sub_main_0018816C,
                                      param_1 + uVar9 * 0xd0 + 0x41);
            if (iVar8 == 0) {
              uVar4 = 0;
              if (uVar9 != 0) {
                do {
                  if ((Unk_main_vtable_005DC73C *)param_1[uVar4 * 0xd0 + 0x4d] !=
                      (Unk_main_vtable_005DC73C *)0x0) {
                    sub_main_0018CA18((Unk_main_vtable_005DC73C *)param_1[uVar4 * 0xd0 + 0x4d]);
                    param_1[uVar4 * 0xd0 + 0x4d] = 0;
                  }
                  uVar4 = uVar4 + 1;
                } while (uVar4 < uVar9);
              }
              uVar9 = 0;
              if (param_1[0x3f] == 0) {
                return 0;
              }
              do {
                if (param_1[uVar9 * 0xd0 + 0x41] != 0) {
                  sub_main_00187F1C((int *)param_1[0x19],param_1[uVar9 * 0xd0 + 0x41]);
                  param_1[uVar9 * 0xd0 + 0x41] = 0;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < (uint)param_1[0x3f]);
              return 0;
            }
            param_1[uVar9 * 0xd0 + 0x4d] = iVar8;
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)param_1[0x3f]);
        }
        uVar9 = 0;
        if (param_1[0x40] != 0) {
          do {
            iVar8 = 0;
            if (*(byte *)(param_1 + uVar9 * 9 + 0x6c4) != 0) {
              do {
                cVar1 = *(char *)((int)param_1 + uVar9 * 0x24 + 0x1b1a);
                uVar5 = *(undefined4 *)(param_1[uVar9 * 9 + iVar8 + 0x6c2] + 0x30);
                if (cVar1 == '\0') {
                  sub_main_00187BA4(uVar5,0);
                  sub_main_00187BE8(uVar5,0);
                }
                else if (cVar1 == '\x01') {
                  sub_main_00187BA4(uVar5,1);
                  sub_main_00187BE8(uVar5,0);
                }
                else if (cVar1 == '\x02') {
                  sub_main_00187BA4(uVar5,0);
                  sub_main_00187BE8(uVar5,1);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)(uint)*(byte *)(param_1 + uVar9 * 9 + 0x6c4));
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)param_1[0x40]);
        }
        uVar9 = 0;
        if (param_1[0x3f] != 0) {
          do {
            if (*(int *)(param_3 + uVar9 * 4) != 0) {
              sub_main_0018C358(param_1[uVar9 * 0xd0 + 0x4d],0);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)param_1[0x3f]);
        }
        return 1;
      }
    }
  }
  return 0;
}

