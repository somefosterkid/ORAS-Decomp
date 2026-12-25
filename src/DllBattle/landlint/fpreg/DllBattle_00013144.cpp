//@flags: fpreg
//! DllBattle:0x00013144 sub_DllBattle_00013144
#include "types.h"
#include "DllBattle/Unk_DllBattle_00013144_Obj.h"

//! DllBattle:0x00013144 sub_DllBattle_00013144
static inline void Set3(Vec3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; }
static inline void Add3(Vec3 *o, const Vec3 &a, const Vec3 &b) { Set3(o, a.x + b.x, a.y + b.y, a.z + b.z); }

extern "C" int sub_DllBattle_00013144(Unk_DllBattle_00013144_Obj *self, Vec3 *out)
{
  int result;
  Add3(out, self->m_1c, self->m_28);
  result = self->vf33();
  if (result != 0) {
    out->x = -out->x;
  }
  return result;
}
