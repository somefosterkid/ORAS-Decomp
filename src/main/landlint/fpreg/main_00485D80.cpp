//@flags: fpreg
//! 0x00485D80 sub_main_00485D80
#include "types.h"
#include "main/Unk_batch_g6t4553.h"
#define OBJ (arg0->m_1C)
static __forceinline void Put(Vec3 &d, const Vec3 &v) { f32 x = v.x, y = v.y, z = v.z; d.x = x; d.y = y; d.z = z; }
extern "C" void sub_main_00485D80(Unk_main_00485D80 *arg0) {
    Unk_main_vtable_005E0EF0 *o = OBJ;
    if (o != 0) {
        o->m_24c = arg0->m_44;
        o->m_337 = 1;
        o = OBJ;
        Put(o->m_240, arg0->m_50);
        o->m_337 = 1;
        o = OBJ;
        Put(o->m_228, arg0->m_5C);
        o->m_337 = 1;
        o = OBJ;
        o->m_234 = arg0->m_68;
        o->m_337 = 1;
    }
}
