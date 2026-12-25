//@flags: fpreg
//! DllBox:0x000111F8 sub_DllBox_000111F8
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_000193B0.h"
static inline Vec3 operator-(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline Vec3 operator*(const Vec3 &a, f32 k) { f32 x = a.x * k; f32 y = a.y * k; f32 z = a.z * k; Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
extern "C" void sub_DllBox_000111F8(Unk_DllBox_struct_0000CE78 *self, u32 pane)
{
    self->m_3fc = 0x161;
    {  // needed for the match
        Vec3 v;
        sub_DllBox_00000390(&v, self->m_4, 2, pane);
        self->m_40c = v;
    }
    {  // needed for the match
        Vec3 v;
        sub_DllBox_00000390(&v, self->m_4, 2, 0x161);
        self->m_400 = v;
    }
    Vec3 d = self->m_40c - self->m_400;
    self->m_400 = d * 0.25f;
    self->m_41a = 0;
}
