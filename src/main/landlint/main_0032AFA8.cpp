//! 0x0032AFA8 sub_main_0032AFA8
#include "types.h"
#include "Unk_main_vtable_005DC21C.h"

extern "C" u32 sub_main_0032AFA8(Unk_main_vtable_005DC21C *self, u32 p1, const Unk_32AFA8_Source *source, u32 p3)
{
    u32 attr = source->m_18;
    Unk_32AFA8_Param prm;
    prm.sx = 1.0f;
    prm.sy = 1.0f;
    prm.v[0] = 0.0f;
    prm.v[1] = 0.0f;
    prm.v[2] = 0.0f;
    prm.v[3] = 0.0f;
    prm.v[4] = 0.0f;
    prm.result = 0;
    prm.a = 0;
    prm.b = 0;
    u32 flags = 0x1000000;
    u32 attr_in = attr;  // needed for the match
    if (attr_in & 2) {
        flags |= 2;
    }
    self->vf4(p1, source, p3, flags, &prm);
    return prm.result;
}
