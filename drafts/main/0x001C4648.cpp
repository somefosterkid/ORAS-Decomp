//! 0x001C4648 sub_main_001C4648
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBB0(void*, Unk_main_vtable_005D66D0 *, u32);
extern "C" Unk_main_vtable_005DAE24 *sub_main_001D1DC8(void*);
extern "C" Unk_main_vtable_005DAE24 *sub_main_001D1EB0(int);
extern "C" Unk_main_vtable_005DAE24 * sub_main_001D1EEC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_001C4648(u8 *param_1,int param_2)
{
  uint uVar1;
  Unk_main_vtable_005DAE24 *pUVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  Unk_main_vtable_005DAE24 *ua_r5;
  int iVar8;
  uint uVar9;
  int iVar10;
  unsigned int uVar11;
  uint uVar12;
  
  iVar8 = *(int *)(param_1 + 0x1c);
  uVar11 = 0;
  if (iVar8 != 0) {
    ua_r5 = *(Unk_main_vtable_005DAE24 **)(param_1 + 0x34);
  }
  iVar10 = 0;
  if (iVar8 != 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
LAB_001c467c:
    sub_main_0015EBB0(ua_r5,(Unk_main_vtable_005D66D0 *)(iVar8 << 2),0xff);
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x10) = param_2;
    uVar12 = 0;
    while( true ) {
      uVar1 = *(uint *)(param_2 + iVar10 * 4);
      iVar10 = iVar10 + 1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (uVar1 == 0) break;
      uVar4 = uVar1 & 0xff;
      uVar9 = 0xffffffff;
      pUVar2 = ua_r5;
      if (uVar4 == 0x13) {
LAB_001c4708:
        uVar9 = uVar1 >> 0x10;
      }
      else if (uVar4 < 0x14) {
        if ((uVar4 == 0x10 || uVar4 == 0x11) || uVar4 == 0x12) goto LAB_001c4708;
      }
      else if (uVar4 == 0x20) {
        uVar1 = uVar1 >> 0x10;
        if (iVar8 < (int)(uVar1 + 1)) {
          pUVar2 = (Unk_main_vtable_005DAE24 *)
                   sub_main_001D1EEC(ua_r5,uVar1 * 4 + 0x14,iVar8 << 2);
          if (pUVar2 == (Unk_main_vtable_005DAE24 *)0x0) {
            if (ua_r5 == (Unk_main_vtable_005DAE24 *)0x0) {
              return 0x2715;
            }
            sub_main_001D1DC8((void *)((uint)ua_r5));
            return 0x2715;
          }
          iVar8 = uVar1 + 4;
          uVar4 = iVar8 - uVar11;
          *(int *)(param_1 + 0x1c) = iVar8;
          if (0 < (int)uVar4) {
            pfVar6 = (float *)(pUVar2->unk_4 + uVar11 * 4 + -4);
            pfVar3 = pfVar6 + -1;
            if ((uVar4 & 1) != 0) {
              *pfVar6 = 9.18341e-41;
              pfVar3 = pfVar6;
            }
            for (iVar5 = (int)uVar4 >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
              pfVar3[1] = 9.18341e-41;
              pfVar3 = pfVar3 + 2;
              *pfVar3 = 9.18341e-41;
            }
          }
        }
        *(int *)(pUVar2->unk_4 + uVar1 * 4 + -4) = iVar10;
        if (uVar11 < uVar1 + 1) {
          uVar11 = uVar1 + 1;
        }
      }
      ua_r5 = pUVar2;
      if ((int)uVar12 < (int)uVar9) {
        uVar12 = uVar9;
      }
    }
    *(Unk_main_vtable_005DAE24 * *)(param_1 + 0x1c) = (Unk_main_vtable_005DAE24 *)(uVar11);
    uVar11 = 0;
    if (*(uint *)(param_1 + 0x34) != 0) {
      uVar11 = (unsigned int)(sub_main_001D1DC8(*(void **)(param_1 + 0x34)));
    }
    iVar8 = uVar12 + 1;
    *(Unk_main_vtable_005DAE24 **)(param_1 + 0x34) = ua_r5;
    if (iVar8 < 1) {
      uVar11 = 0;
    }
    *(int *)(param_1 + 0x18) = iVar8;
    if (iVar8 < 1) {
      *(Unk_main_vtable_005DAE24 * *)(param_1 + 0x30) = (Unk_main_vtable_005DAE24 *)(uVar11);
    }
    else {
      if (*(uint *)(param_1 + 0x30) != 0) {
        sub_main_001D1DC8(*(void **)(param_1 + 0x30));
      }
      uVar11 = (unsigned int)(sub_main_001D1EB0(iVar8 * 4));
      *(Unk_main_vtable_005DAE24 * *)(param_1 + 0x30) = (Unk_main_vtable_005DAE24 *)(uVar11);
      if (uVar11 == 0) goto LAB_001c483c;
      sub_main_003016E0(uVar11,iVar8 * 4);
    }
    uVar7 = 0;
  }
  else {
    ua_r5 = (Unk_main_vtable_005DAE24 *)sub_main_001D1EB0(0x10);
    if (ua_r5 != (Unk_main_vtable_005DAE24 *)0x0) {
      iVar8 = 4;
      goto LAB_001c467c;
    }
LAB_001c483c:
    uVar7 = 0x2715;
  }
  return uVar7;
}

