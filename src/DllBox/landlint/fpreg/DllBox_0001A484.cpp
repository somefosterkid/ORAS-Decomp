//@flags: fpreg
//! DllBox:0x0001A484 sub_DllBox_0001A484
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_00000378.h"

extern "C" void sub_DllBox_0001A484(Unk_DllBox_struct_0000CE78 *self)
{
    Vec3 vec3;
    Vec3 vec32;
    sub_DllBox_00000378(sub_DllBox_000001D8(self->m_4, 2), 0x251);
    sub_DllBox_00000410(self->m_4, 2, -1, 0x251, 2, 0x24F);
    sub_DllBox_00000390(&vec32, self->m_4, 2, 0x24F);
    vec3 = vec32;
    vec3.x += 5.0f;
    vec3.y += -5.0f;
    sub_DllBox_00000398(self->m_4, 2, 0x251, &vec3);
    sub_DllBox_000001B8(self->m_4, 2, 0x251, 1);
}
