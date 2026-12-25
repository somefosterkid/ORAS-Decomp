//@flags: O2
//! DllBox:0x000039E8 sub_DllBox_000039E8
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_00000328.h"
#include "DllBox/sub_DllBox_00000348.h"

extern "C" u32 sub_DllBox_000039E8(Unk_DllBoxMenu *object)
{
  int value;
  u32 result;
  Unk_DllBoxMenuView *object2;
  { Unk_DllBoxMenuCursor *object3 = &object->m_04; object2 = object->m_50;  // needed for the match
  value = sub_DllBox_00000328(object2->m_00->m_04,2,object2->m_55c);
  if (value == 0) {
    result = 6;
  }
  else {
    int k5 = 2;
    sub_DllBox_00000348(object2->m_00->m_04,k5,object2->m_55c,0);
    result = object3->m_3c;
  } }
  return result;
}
