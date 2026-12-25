//! 0x00459844 sub_main_00459844
#include "types.h"
#include "main/Unk_main_BoxData.h"
#include "DllContest/Unk_DllContestUi.h"
#include "proto/sub_main_003B3BFC.h"
#include "proto/sub_main_004D2B98.h"
extern "C" void sub_main_00459844(Unk_main_BoxData *param_1,u32 param_2,u32 param_3,Unk_main_vtable_005DE8D4 *param_4)
{
  if (param_2 >= 0x1F || param_3 >= 0x1E) {
    sub_0014EA9C(0, 0, 0);
    return;
  }
  sub_main_003B3BFC(param_4);
  sub_main_004D2B98(param_4,&param_1->m_4[param_2][param_3]);
  return;
}
