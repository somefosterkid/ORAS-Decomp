//! DllField:0x000484E4 sub_DllField_000484E4
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_00001F00.h"

static __forceinline void Scale(Vec3 *d, const Vec3 *s, f32 k) { d->x = s->x * k; d->y = s->y * k; d->z = s->z * k; }
extern "C" u32 sub_DllField_000484E4(FieldEventState *self)
{
  Vec3 vec3;
  Vec3 vec32;
  Vec3 zero;

  zero.Set(0.0f, 0.0f, 0.0f);
  sub_DllField_00001F78(self->m_0, &vec32);
  Scale(&vec3, &vec32, 18.0f);
  sub_DllField_00000C68(self->m_0, &vec3);
  sub_DllField_00000C70(self->m_0, &zero);
  sub_DllField_00081B60(self, &vec32, &vec32);
  sub_DllField_00001F88(self->m_0, &vec32);
  sub_DllField_00081718(self, 1, &vec3, &zero, &vec3, 0);
  sub_DllField_00001F00(self->m_0, 0x16);
  return 1;
}
