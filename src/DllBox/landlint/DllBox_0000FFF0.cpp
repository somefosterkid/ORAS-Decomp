//! DllBox:0x0000FFF0 sub_DllBox_0000FFF0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_00000348.h"
#include "DllBox/sub_DllBox_00000350.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_0000FFF0(Unk_DllBoxUiCtx *object, s32 value, s32 value2, u32 pane)
{
  s32 value3;
  s32 value4 = value2;  // needed for the match
  s32 value5;
  value3 = value;
  sub_DllBox_000001B8(object->m_04,2,0x161,value3);
  if (value3 != 0) {
    value5 = 0;
    do {
      if (value5 == value4) {
        sub_DllBox_00000350(object->m_04,2,value5 + 9,1,1);
      }
      else {
        sub_DllBox_00000348(object->m_04,2,value5 + 9,0);
      }
      value5 = value5 + 1;
    } while (value5 < 3);
    if (pane != 0xffffffff) {
      Vec3 vec3;
      sub_DllBox_00000390(&vec3,object->m_04,2,pane);
      sub_DllBox_00000398(object->m_04,2,0x161,&vec3);
    }
  }
  return;
}
