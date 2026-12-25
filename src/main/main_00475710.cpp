//! 0x00475710 sub_main_00475710
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "main/sub_main_003C361C.h"

extern "C" u32 sub_main_00475710(Unk_main_vtable_005E0EF0 *object, const char *key, Vec3 *vec3)
{
  Unk_main_vtable_005E0EF0 *object2 = object;  // needed for the match
  s32 value;
  Vec3 vec32;
  if ((object2->m_341 != false) && (value = sub_main_003C361C(object2->m_20, &vec32, key), value != 0)) {
    *vec3 = vec32;
    return 1;
  }
  f32 z0 = object2->m_228.z;
  f32 y0 = object2->m_228.y;
  f32 x0 = object2->m_228.x;
  f32 z1 = object2->m_234.z;
  f32 y1 = object2->m_234.y;
  f32 x1 = object2->m_234.x;
  vec3->x = x0 + x1;
  vec3->y = y0 + y1;
  vec3->z = z0 + z1;
  return 0;
}
