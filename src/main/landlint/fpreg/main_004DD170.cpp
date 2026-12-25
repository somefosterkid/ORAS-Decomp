//@flags: fpreg
//! 0x004DD170 sub_main_004DD170
#include "types.h"
#include "main/sub_main_004DE818.h"

extern "C" void sub_main_004DD170(field::mmodel::MoveModelBase *arg0, Vec3 *arg1)
{
  if (arg1 == 0) {
    return;
  }
  Vec3 base = arg0->vec_114;
  Vec3 v;
  sub_main_004DE818(arg0, &v);
  Vec3 r;
  r.x = v.x + base.x;
  r.y = v.y + base.y;
  r.z = v.z + base.z;
  *arg1 = r;
}
