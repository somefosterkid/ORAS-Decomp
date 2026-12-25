//@flags: fpreg
//! DllBox:0x0000F140 sub_DllBox_0000F140
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_0000F140(f32 value, Unk_DllBoxUiCtx *object)
{
  Vec3 vec3;
  Vec3 vec32;
  sub_DllBox_00000390(&vec3,object->m_04,2,0x161);
  sub_DllBox_00000390(&vec32,object->m_04,2,0x5a);
  vec3.y = vec32.y + value;
  sub_DllBox_00000398(object->m_04,2,0x24f,&vec3);
  vec3.x = vec3.x + 5.0;
  vec3.y = vec3.y + -5.0;
  sub_DllBox_00000398(object->m_04,2,0x251,&vec3);
  return;
}
