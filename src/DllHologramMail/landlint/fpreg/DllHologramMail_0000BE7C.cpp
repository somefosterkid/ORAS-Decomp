//@flags: fpreg
//! DllHologramMail:0x0000BE7C sub_DllHologramMail_0000BE7C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "proto/sub_DllHologramMail_00000708.h"
#include "DllHologramMail/sub_DllHologramMail_00000608.h"
#include "DllHologramMail/sub_DllHologramMail_00000610.h"
#include "DllHologramMail/sub_DllHologramMail_000009B8.h"
#include "DllHologramMail/sub_DllHologramMail_000009D0.h"
#include "DllHologramMail/sub_DllHologramMail_00000D80.h"
#include "DllHologramMail/sub_DllHologramMail_00000D88.h"
#include "DllHologramMail/sub_DllHologramMail_00000D90.h"

extern "C" void sub_DllHologramMail_0000BE7C(Unk_DllHologramMail_AnimOwner *param_1,void *param_2,void *param_3,void *param_4)
{
  void *param_3_c = param_3;
  void *uVar1;
  void *uVar2;
  Unk_DllHologramMail_Anim *iVar3;
  Unk_DllHologramMail_AnimList *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  uVar1 = sub_DllHologramMail_00000708(param_3_c,0);
  uVar2 = sub_DllHologramMail_00000708(param_3_c,2);
  iVar3 = sub_DllHologramMail_00000608(param_1->m_10);
  piVar4 = sub_DllHologramMail_00000610(param_1->m_10);
  if (iVar3 != 0) {
    iVar6 = 0;
    iVar5 = sub_DllHologramMail_000009B8(iVar3);
    if (0 < iVar5) {
      do {
        sub_DllHologramMail_000009D0(iVar3,iVar6,3);
        sub_DllHologramMail_00000D80(iVar3,iVar6,6);
        iVar6 = iVar6 + 1;
        iVar5 = sub_DllHologramMail_000009B8(iVar3);
      } while (iVar6 < iVar5);
    }
  } else {
    if (piVar4 != 0) {
      iVar5 = 0;
      iVar8 = piVar4->Count();
      if (0 < iVar8) {
        do {
          iVar3 = piVar4->Get((s16)iVar5);
          if (iVar3 != 0) {
            iVar7 = 0;
            iVar6 = sub_DllHologramMail_000009B8(iVar3);
            if (0 < iVar6) {
              do {
                sub_DllHologramMail_000009D0(iVar3,iVar7,3);
                sub_DllHologramMail_00000D80(iVar3,iVar7,6);
                iVar7 = iVar7 + 1;
                iVar6 = sub_DllHologramMail_000009B8(iVar3);
              } while (iVar6 > iVar7);
            }
          }
          iVar5 = iVar5 + 1;
          iVar8 = piVar4->Count();
        } while (iVar8 > iVar5);
      }
    }
  }
  sub_DllHologramMail_00000D88(param_2,param_3_c,param_4,uVar1,uVar2,param_1->m_38,0);
  iVar3 = sub_DllHologramMail_00000608(param_1->m_10);
  piVar4 = sub_DllHologramMail_00000610(param_1->m_10);
  if (iVar3 != 0) {
    iVar6 = 0;
    iVar5 = sub_DllHologramMail_000009B8(iVar3);
    if (0 < iVar5) {
      do {
        sub_DllHologramMail_000009D0(iVar3,iVar6,1);
        sub_DllHologramMail_00000D90(iVar3,iVar6,5);
        iVar6 = iVar6 + 1;
        iVar5 = sub_DllHologramMail_000009B8(iVar3);
      } while (iVar6 < iVar5);
    }
  } else {
    if (piVar4 != 0) {
      iVar5 = 0;
      iVar8 = piVar4->Count();
      if (0 < iVar8) {
        do {
          iVar3 = piVar4->Get((s16)iVar5);
          if (iVar3 != 0) {
            iVar7 = 0;
            iVar6 = sub_DllHologramMail_000009B8(iVar3);
            if (0 < iVar6) {
              do {
                sub_DllHologramMail_000009D0(iVar3,iVar7,1);
                sub_DllHologramMail_00000D90(iVar3,iVar7,5);
                iVar7 = iVar7 + 1;
                iVar6 = sub_DllHologramMail_000009B8(iVar3);
              } while (iVar6 > iVar7);
            }
          }
          iVar5 = iVar5 + 1;
          iVar8 = piVar4->Count();
        } while (iVar8 > iVar5);
      }
    }
  }
  sub_DllHologramMail_00000D88(param_2,param_3_c,param_4,uVar1,uVar2,param_1->m_38,0);
  return;
}
