//! 0x00363028 sub_main_00363028
#include "types.h"
#include "main/Unk_main_00363028.h"
#include "main/Unk_main_00345B98.h"

extern "C" void sub_main_00363028(Unk_main_00363028_Owner *owner, int index, u32 value, u32 **ptr)
{
  u32 pane = value; // needed for the match
  Unk_main_00345B98_Pane *pane2;
  u32 *ptr2;
  u32 *ptr3;

  ptr3 = *ptr;
  pane2 = sub_main_004C8C88(owner->m_1c[index].m_0, pane);
  if (pane2 != 0) {
    ptr2 = ptr3;
    Unk_main_00345B98_Pane *pane3 = pane2; // needed for the match
    pane3->vf4(0, &ptr2);
    ptr2 = ptr3;
    Unk_main_00345B98_Pane *pane4 = pane2; // needed for the match
    pane4->vf4(1, &ptr2);
    ptr2 = ptr3;
    Unk_main_00345B98_Pane *pane5 = pane2; // needed for the match
    pane5->vf4(2, &ptr2);
    ptr2 = ptr3;
    Unk_main_00345B98_Pane *pane6 = pane2; // needed for the match
    pane6->vf4(3, &ptr2);
  }
  return;
}
