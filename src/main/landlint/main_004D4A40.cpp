//! 0x004D4A40 sub_main_004D4A40
#include "types.h"
#include "Vec3.h"
#include "main/Unk_004D49B8.h"
extern "C" f32 sub_main_004D49B8(Unk_004D49B8 *self, Vec3 *out, f32 x, f32 z);
extern "C" f32 data_005A430C;
extern "C" f32 sub_main_004D4A40(Unk_004D49B8 *self, Vec3 *out, f32 x, f32 z) {
    if (self->m_08) {
        f32 h;
        Vec3 *normal = out;
        return self->m_08->vf0(&h, normal, x, z) ? h : data_005A430C;
    }
    return sub_main_004D49B8(self, out, x, z);
}
