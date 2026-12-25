//@flags: fpreg
//! DllField:0x0002C120 sub_DllField_0002C120
#include "types.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/FieldWave.h"

extern "C" s32 sub_DllField_0002C120(FieldWave *wave, Vec3 *out)
{
    if (wave->m_flags & 0x10) {
        f32 s = sub_DllField_00001A78((wave->m_count << 16) / wave->m_period);
        Vec3 v;
        v.x = wave->m_amp.x * s;
        v.y = wave->m_amp.y * s;
        v.z = wave->m_amp.z * s;
        wave->m_count += 1;
        if (wave->m_count >= wave->m_period) {
            wave->m_count = 0;
            wave->m_cycles--;
        }
        if (wave->m_cycles <= 0) {
            wave->m_flags &= ~0x10;
            wave->m_count = 0;
        } else {
            out->x = v.x;
            out->y = v.y;
            out->z = v.z;
            return 1;
        }
    }
    return 0;
}
