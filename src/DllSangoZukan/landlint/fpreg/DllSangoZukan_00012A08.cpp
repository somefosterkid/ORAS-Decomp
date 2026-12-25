//@flags: fpreg
//! DllSangoZukan:0x00012A08 sub_DllSangoZukan_00012A08
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000460.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000310.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000318.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000330.h"

extern "C" void sub_DllSangoZukan_00012A08(Unk_DllSangoZukan_vtable_00030FF8 *param_1)
{
  int iVar1;
  int iVar2;
  u32 uVar3;
  sub_DllSangoZukan_00000460
            (0, param_1->m_rows.m_records.m_13a[param_1->m_5ec].m_6,
             param_1->m_rows.m_records.m_13a[param_1->m_5ec].m_8, 0, 0);
  if (param_1->m_3c != 0) {
    iVar2 = 0;
    do {
      uVar3 = data_DllSangoZukan_0002CAA8[iVar2].m_4;
      iVar1 = sub_DllSangoZukan_00000310(param_1->m_3c, uVar3);
      if (iVar1 != 0) {
        sub_DllSangoZukan_00000318(param_1->m_3c, uVar3);
      }
      sub_DllSangoZukan_00000320(param_1->m_3c, uVar3, 1);
      sub_DllSangoZukan_00000330(param_1->m_3c, uVar3, 1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  return;
}
