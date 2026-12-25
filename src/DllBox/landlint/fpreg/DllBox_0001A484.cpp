//@flags: fpreg
//! DllBox:0x0001A484 sub_DllBox_0001A484
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_00000378.h"

static inline void Offset_0001A484(Vec3 &v, f32 dx, f32 dy)
{
    v.x += dx;
    v.y += dy;
}

extern "C" void sub_DllBox_0001A484(Unk_DllBox_struct_0000CE78 *self)
{
    Vec3 sp14;
    Vec3 sp8;
    sub_DllBox_00000378(sub_DllBox_000001D8(self->m_4, 2), 0x251);
    sub_DllBox_00000410(self->m_4, 2, -1, 0x251, 2, 0x24F);
    sub_DllBox_00000390(&sp8, self->m_4, 2, 0x24F);
    sp14 = sp8;
    Offset_0001A484(sp14, 5.0f, -5.0f);
    sub_DllBox_00000398(self->m_4, 2, 0x251, &sp14);
    sub_DllBox_000001B8(self->m_4, 2, 0x251, 1);
}
