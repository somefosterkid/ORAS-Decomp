//@flags: fpreg
//! 0x00231BB4 sub_main_00231BB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" int sub_main_001797F0(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0018E400(...);
extern "C" char sub_main_002A2034(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern u8 data_00231FF8[];
template <class P, class A0, class A1> static inline int ihvc_ub_main_00231BB4_8_c(P p, A0 a0, A1 a1) { return (**(code **)(*p + 8))(p, a0, a1); }
static undefined4 sub_main_00231BB4_body(undefined4 param_1, u8 *param_2, u8 *param_3, s32 k0) {
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 auStack_94 [8];
  uint uStack_8c;
  undefined1 auStack_88 [16];
  int iStack_78;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined1 uStack_30;
  undefined1 uStack_2f;
  
  if ((uVar1 = *(ushort *)(param_2 + 0x3c) & 0xf) == 7) {
    iVar2 = *(int *)(param_2 + 0xd8);
    sub_main_001797F0(*(undefined4 *)(param_3 + 8),*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x18),
                      *(undefined4 *)(iVar2 + 0x10),0xffffffff);
    *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(*(int *)(param_3 + 8) + 0x10);
    uVar3 = k0;
  }
  else {
    if (((uVar1 != 3) &&
        (iVar2 = sub_main_0018E400(*(byte *)(param_2 + 0x25) >> 4), *(char *)(iVar2 + 0x1c) != '\0')
        ) || ((((*(char *)(data_00231FF8 + 0x1e) != '\0' &&
                ((uVar1 = *(ushort *)(param_2 + 0x3c), (uVar1 & 0xf) == 2 &&
                 (*(byte *)(param_2 + 0x25) >> 4 == 1)))) &&
               (((*(char *)(data_00231FF8 + 0x1f) != '\0' && ((uVar1 & 0x10) == 0)) ||
                ((uVar1 & 0x30) == 0)))) && (*(char *)(param_2 + 0x131) == '\0')))) {
      *(ushort *)(param_2 + 0x3c) = *(ushort *)(param_2 + 0x3c) | 0x80;
    }
    uStack_98 = *(undefined1 *)(param_2 + 0x25);
    sub_main_001797F0(*(undefined4 *)(param_3 + 8),&uStack_98,k0,0xffffffff);
    uStack_98 = *(undefined1 *)(param_2 + 0x26);
    sub_main_001797F0(*(undefined4 *)(param_3 + 8),&uStack_98,k0,0xffffffff);
    iVar2 = sub_main_001797F0(*(undefined4 *)(param_3 + 8),param_2 + 0x3c,2,0xffffffff);
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = sub_main_001797F0(*(undefined4 *)(param_3 + 8),param_2 + 0x65,k0,0xffffffff);
      uVar3 = 0;
      if (iVar2 != 0) {
        if (*(int *)(param_2 + 0x38) == 0) {
          uVar7 = 0;
          do {
            auStack_48[0] = 0;
            sub_main_001797F0(*(undefined4 *)(param_3 + 8),auStack_48,k0,0xffffffff);
            uVar7 = uVar7 + 1;
          } while (uVar7 < 4);
        }
        else {
          iVar2 = sub_main_001797F0(*(undefined4 *)(param_3 + 8),param_2 + 0x28,
                                    *(int *)(param_2 + 0x38),0xffffffff);
          if (iVar2 == 0) {
            return 0;
          }
        }
        uStack_98 = (undefined1)*(undefined2 *)(param_2 + 0x44);
        uStack_97 = (undefined1)((ushort)*(undefined2 *)(param_2 + 0x44) >> 8);
        sub_main_001797F0(*(undefined4 *)(param_3 + 8),&uStack_98,2,0xffffffff);
        uVar1 = *(ushort *)(param_2 + 0x3c);
        bVar8 = (uVar1 & 0xf) != 0;
        if (bVar8) {
          uVar1 = uVar1 & 0xf;
        }
        if (!bVar8 || uVar1 == 1) {
          if (*(int *)(param_2 + 0x60) == 0) {
            uVar7 = 0;
            do {
              auStack_38[0] = 0;
              sub_main_001797F0(*(undefined4 *)(param_3 + 8),auStack_38,k0,0xffffffff);
              uVar7 = uVar7 + 1;
            } while (uVar7 < 4);
          }
          else {
            iVar2 = sub_main_001797F0(*(undefined4 *)(param_3 + 8),param_2 + 0x50,
                                      *(int *)(param_2 + 0x60),0xffffffff);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
        if ((*(ushort *)(param_2 + 0x3c) & 0xf) == 2) {
          uStack_98 = *(undefined1 *)(param_2 + 100);
          sub_main_001797F0(*(undefined4 *)(param_3 + 8),&uStack_98,k0,0xffffffff);
        }
        iVar2 = *(int *)(param_3 + 8);
        uStack_8c = (uint)(*(byte *)(param_2 + 0x25) >> 4);
        if (*(int *)(param_2 + 0xd8) == 0) {
          if ((*(ushort *)(param_2 + 0x3c) & 0x80) != 0) {
            uStack_98 = 0;
            uStack_97 = 0;
            sub_main_001797F0(*(undefined4 *)(param_3 + 8),&uStack_98,2,0xffffffff);
          }
        }
        else {
          iVar4 = sub_main_0018E400(uStack_8c);
          piVar5 = *(int **)(iVar4 + 0x10);
          sub_main_002A2318(auStack_88,*(int *)(*(int *)(param_2 + 0xd8) + 0x10) + 0x40);
          if (piVar5 == (int *)0x0) {
            puVar6 = *(undefined1 **)(param_2 + 0xd8);
          }
          else {
            iVar4 = *(int *)(param_2 + 0xd8);
            sub_main_0017E9BC(piVar5 + 4);
            ihvc_ub_main_00231BB4_8_c(piVar5, iVar4, auStack_88);
            piVar5[2] = piVar5[2] + *(int *)(iVar4 + 0x10);
            piVar5[3] = piVar5[3] + iStack_78;
            sub_main_0017EA10(piVar5 + 4);
            puVar6 = auStack_88;
          }
          iVar4 = sub_main_0018E400(uStack_8c);
          piVar5 = *(int **)(iVar4 + 0x14);
          sub_main_002A2318(auStack_68,*(undefined4 *)(puVar6 + 0x10));
          if (piVar5 != (int *)0x0) {
            ihvc_ub_main_00231BB4_8_c(piVar5, puVar6, auStack_68);
            puVar6 = auStack_68;
          }
          if ((*(ushort *)(param_2 + 0x3c) & 0x80) != 0) {
            uStack_30 = (undefined1)*(undefined4 *)(puVar6 + 0x10);
            uStack_2f = (undefined1)((uint)*(undefined4 *)(puVar6 + 0x10) >> 8);
            sub_main_001797F0(*(undefined4 *)(param_3 + 8),&uStack_30,2,0xffffffff);
          }
          sub_main_001797F0(*(undefined4 *)(param_3 + 8),
                            *(int *)(puVar6 + 0x18) + *(int *)(puVar6 + 0xc),
                            *(undefined4 *)(puVar6 + 0x10),0xffffffff);
          sub_main_0017328C(auStack_68);
          sub_main_0017328C(auStack_88);
        }
        iVar4 = sub_main_0018E400(uStack_8c);
        auStack_94[0] =
             sub_main_002A2034(iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined1 *)(iVar4 + 8));
        sub_main_001797F0(iVar2,auStack_94,k0,0xffffffff);
        *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(*(int *)(param_3 + 8) + 0x10);
        return 1;
      }
    }
  }
  return uVar3;
}

extern "C" undefined4 sub_main_00231BB4(undefined4 param_1,u8 *param_2,u8 *param_3) {
    return sub_main_00231BB4_body(param_1, param_2, param_3, 1);
}

