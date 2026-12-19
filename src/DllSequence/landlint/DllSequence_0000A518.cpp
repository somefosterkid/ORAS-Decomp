//! DllSequence:0x0000A518 sub_DllSequence_0000A518
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_Locator_0000A518.h"
extern "C" s32 sub_DllSequence_0000A518(Unk_DllSequence_Locator *self, u32 point, Vec3 *out)
{
    switch (point) {
    case 0:
        *out = self->m_pos228;
        return 1;
    case 1:
        return sub_DllSequence_00000778(self, 0xb, out);
    case 2:
        return sub_DllSequence_00000778(self, 0xf, out);
    case 3:
        return sub_DllSequence_00000780(self, "Waist", out);
    case 4:
        return sub_DllSequence_00000778(self, 1, out);
    case 5:
        return sub_DllSequence_00000778(self, 6, out);
    case 6:
        return sub_DllSequence_00000778(self, 0, out);
    case 7: {
        Vec3 a;
        Vec3 b;
        a.Set(0.0f, 0.0f, 0.0f);
        b.Set(0.0f, 0.0f, 0.0f);
        s32 ra = sub_DllSequence_00000778(self, 2, &a);
        s32 rb = sub_DllSequence_00000778(self, 3, &b);
        out->x = (a.x + b.x) * 0.5f;
        out->y = (a.y + b.y) * 0.5f;
        out->z = (a.z + b.z) * 0.5f;
        return rb | ra;
    }
    case 8:
        return sub_DllSequence_00000778(self, 4, out);
    case 9:
        return sub_DllSequence_00000780(self, "Horn01", out);
    case 10:
        return sub_DllSequence_00000780(self, "Tail01", out);
    case 11:
        return sub_DllSequence_00000778(self, 7, out);
    case 12:
        return sub_DllSequence_00000778(self, 8, out);
    case 13:
        return sub_DllSequence_00000778(self, 9, out);
    case 14:
        return sub_DllSequence_00000778(self, 0xa, out);
    case 20:
        return sub_DllSequence_00000780(self, "Jaw", out);
    default:
        *out = self->m_pos228;
        return 0;
    }
}
