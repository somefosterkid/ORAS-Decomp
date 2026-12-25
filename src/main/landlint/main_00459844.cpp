//! 0x00459844 sub_main_00459844
#include "types.h"
#include "main/Unk_BoxStorage.h"
#include "DllContest/Unk_DllContestUi.h"
#include "proto/sub_main_003B3BFC.h"
#include "proto/sub_main_004D2B98.h"
extern "C" void sub_main_00459844(Unk_BoxStorage *boxStorage,u32 index,u32 index2,Unk_main_vtable_005DE8D4 *stream)
{
  if (index >= 0x1F || index2 >= 0x1E) {
    sub_0014EA9C(0, 0, 0);
    return;
  }
  sub_main_003B3BFC(stream);
  sub_main_004D2B98(stream,&boxStorage->m_boxes[index][index2]);
  return;
}
