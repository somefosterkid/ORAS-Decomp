//@flags: O2
//! DllBox:0x0000FF80 sub_DllBox_0000FF80
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_0000FF80.h"

extern "C" void sub_DllBox_0000FF80(Unk_DllBoxUiCtx *object, s32 value, Unk_main_vtable_005DF560 *object2)
{
  Unk_DllBoxUiCtx *object3 = object;  // needed for the match
  u32 value2;
  sub_DllBox_000001B8(object3->m_04,2,0x275,value);
  if (value != 0) {
    if (object2->m_4f5 == 0xfe) {
      value2 = 0x278;
    }
    else {
      value2 = 0x279;
    }
    sub_DllBox_00000410(object3->m_04,2,-1,0x275,2,value2);
  }
  return;
}
