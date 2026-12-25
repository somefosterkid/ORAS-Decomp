//@flags: O2
//! 0x002728CC sub_main_002728CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern undefined4 data_00612A40[];
extern u8 data_00669928[];
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00203AA0(...);
extern "C" void sub_main_00238F30(int *, int);
extern "C" int *sub_main_0023945C(int, int, int);
extern "C" undefined4 sub_main_0024287C(int, int, undefined8 *);
extern "C" void sub_main_00247FE4(void);
extern "C" void sub_main_00248888(int);
extern "C" void sub_main_00248CB8(int);
extern "C" int sub_main_00248F84(int, int, int);
extern "C" int sub_main_002A24B0(undefined4 *);
extern "C" undefined4 sub_main_002A2520(undefined4 *);
extern "C" undefined4 sub_main_002A2568(undefined4 *);
extern "C" undefined4 *sub_main_002A25DC(undefined4 *);
extern "C" void sub_main_002A267C(undefined4 *);
extern "C" void sub_main_002728CC(u8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar8 = ((int)data_00669928);
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    iVar8 = iVar8 + 0x10;
  }
  else {
    iVar8 = *(int *)(iVar8 + 8) + iVar2 * 0x18;
  }
  if (*(char *)(iVar8 + 5) != '\0') {
    if (*(int *)(iVar8 + 0x10) != 0 || *(int *)(iVar8 + 0x14) != 0) {
      sub_main_00203AA0(&uStack_60);
      uVar3 = *(uint *)(iVar8 + 8);
      iVar6 = ((u32)((ulonglong)(uStack_60) >> 32)) -
              (*(int *)(iVar8 + 0x14) + (uint)((uint)uStack_60 < *(uint *)(iVar8 + 0x10)));
      bVar9 = uVar3 < (uint)uStack_60 - *(uint *)(iVar8 + 0x10);
      iVar2 = (int)uVar3 >> 0x1f;
      if ((int)(iVar2 - (iVar6 + (uint)bVar9)) < 0 ==
          (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar9))) goto LAB_00272770;
    }
    sub_main_00203AA0(&uStack_58);
    *(undefined4 *)(iVar8 + 0x10) = uStack_58;
    *(undefined4 *)(iVar8 + 0x14) = uStack_54;
    sub_main_00247FE4();
  }
LAB_00272770:
  puVar1 = data_00612A40;
  uVar12 = (ulonglong)((ulonglong)0xE92D40F03F800000ULL);
  iVar8 = *(int *)(*(int *)(param_1 + 0x24) + 8);
  do {
    if (iVar8 == *(int *)(param_1 + 0x24)) {
      return;
    }
    iVar2 = *(int *)(iVar8 + 0x14);
    if (*(char *)(iVar2 + 0x25) != '\0') {
      if (*(int *)(iVar2 + 0x30) != 0 || *(int *)(iVar2 + 0x34) != 0) {
        sub_main_00203AA0(&uStack_60);
        iVar7 = ((u32)((ulonglong)(uStack_60) >> 32)) -
                (*(int *)(iVar2 + 0x34) + (uint)((uint)uStack_60 < *(uint *)(iVar2 + 0x30)));
        uVar3 = *(uint *)(iVar2 + 0x28);
        iVar6 = (int)uVar3 >> 0x1f;
        bVar9 = uVar3 < (uint)uStack_60 - *(uint *)(iVar2 + 0x30);
        if ((int)(iVar6 - (iVar7 + (uint)bVar9)) < 0 ==
            (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar9))) goto LAB_00272930;
      }
      sub_main_00203AA0(&uStack_58);
      *(undefined4 *)(iVar2 + 0x30) = uStack_58;
      *(undefined4 *)(iVar2 + 0x34) = uStack_54;
      iVar2 = *(int *)(iVar8 + 0x14);
      sub_main_002A25DC(&uStack_58);
      sub_main_002A2568(&uStack_58);
      if (*(char *)(iVar2 + 0x45) != '\0') {
        iVar7 = sub_main_00248F84(iVar2,0,1);
        iVar6 = 0;
        if (iVar7 != 0) {
          iVar6 = *(int *)(iVar2 + 0x1c);
        }
        if (iVar7 != 0 && iVar6 != 0) {
          iVar6 = sub_main_0018490C(0x2c);
          if (iVar6 != 0) {
            piVar4 = (int *)sub_main_0023945C(iVar6,iVar7,*(undefined4 *)(iVar2 + 0x1c));
            if (piVar4 != (int *)0x0) {
              while (piVar4[4] != 0) {
                iVar6 = piVar4[3];
                if ((code *)*puVar1 == (code *)0x0) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = (*(code *)*puVar1)();
                }
                uStack_60 = uVar13;
                sub_main_0024287C(iVar6,0,&uStack_60);
                sub_main_00238F30(piVar4,0);
              }
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))(piVar4);
              }
            }
          }
        }
      }
      sub_main_00248888(iVar2);
      sub_main_00248CB8(iVar2);
      sub_main_002A24B0(&uStack_58);
      uVar5 = sub_main_002A2520(&uStack_58);
      *(undefined4 *)(iVar2 + 0x54) = uVar5;
      fVar10 = *(float *)(iVar2 + 0x60);
      fVar11 = *(float *)(iVar2 + 100) + fVar10;
      if ((int)fVar11 < 0x3f800000) {
        fVar10 = fVar10 / fVar11;
      }
      *(float *)(iVar2 + 100) = fVar11;
      fVar11 = (float)(int)(uVar5);
      *(float *)(iVar2 + 0x5c) =
           *(float *)(iVar2 + 0x5c) * ((float)uVar12 - fVar10) + fVar11 * fVar10;
      sub_main_002A267C(&uStack_58);
    }
LAB_00272930:
    iVar2 = *(int *)(iVar8 + 0xc);
    if (*(int *)(iVar8 + 0xc) == 0) {
      iVar2 = *(int *)(iVar8 + 4);
      if (iVar8 == *(int *)(iVar2 + 0xc)) {
        do {
          iVar8 = iVar2;
          iVar2 = *(int *)(iVar8 + 4);
        } while (iVar8 == *(int *)(iVar2 + 0xc));
      }
      if (*(int *)(iVar8 + 0xc) != iVar2) {
        iVar8 = iVar2;
      }
    }
    else {
      do {
        iVar8 = iVar2;
        iVar2 = *(int *)(iVar8 + 8);
      } while (*(int *)(iVar8 + 8) != 0);
    }
  } while( true );
}

