//! DllField:0x0000F44C sub_DllField_0000F44C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "Unk_Rec20_DllField_00092888.h"
#include "DllField/sub_DllField_00000370.h"
#include "DllField/sub_DllField_00092888.h"
#include "DllField/sub_DllField_00092C34.h"
extern "C" u32 sub_DllField_0000F44C(Unk_DllField_vtable_00106CE0 *param_1,u32 param_2)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  Unk_DllField_Zone7 *pUVar4;
  bool bVar5;
  Unk_WazaOmoidashiList *list;
  Unk_Rec20_DllField_00092888 auStack_28;
  Unk_DllField_vtable_00106CE0 * param_1_l = param_1;
  u32 param_2_l = param_2;
  
  uVar3 = 0;
  do {
    bVar5 = param_1_l->m_78 != 0;
    uVar1 = 0;
    if (bVar5) {
      uVar1 = (u32)param_1_l->m_79;
    }
    if (!bVar5 || uVar1 == uVar3) {
      u32 uVar3_t31 = uVar3;
      pUVar4 = param_1_l->m_zones[uVar3_t31];
      iVar2 = sub_DllField_00092888(pUVar4,param_2_l,&auStack_28);
      if ((iVar2 != 0) && (sub_DllField_00092C34(pUVar4,0), param_1_l->m_94 != 0)) {
        if ((param_1_l->m_78 == 0) &&
           (list = param_1_l->m_zones[uVar3]->m_20, list != 0)) {
          sub_DllField_00000370(list,1);
        }
        param_1_l->m_94->vf2(&auStack_28);
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
    if (3 <= uVar3) {
      return 1;
    }
  } while( true );
}

