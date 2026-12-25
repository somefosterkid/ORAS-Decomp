//! DllBox:0x0000EA90 sub_DllBox_0000EA90
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/sub_DllBox_000004D0.h"

extern "C" void sub_DllBox_0000EA90(Unk_DllBoxUiCtx *object, Unk_main_vtable_005DF560 *box, u32 value, u32 index, s32 value2)
{
  Unk_DllBox_PaneEntry_00012938 *paneEntry;
  if (!(index < 0x1e)) {
    paneEntry = sub_DllBox_00012938(box,3);
    index = index - 0x1e;
  } else {
    paneEntry = sub_DllBox_00012938(box,0);
  }
  if (value2 != 0) {
    sub_DllBox_000004D0(object->m_04,2,paneEntry[index].m_0,0x80);
    return;
  }
  sub_DllBox_000004D0(object->m_04,2,paneEntry[index].m_0,0xff);
  return;
}
