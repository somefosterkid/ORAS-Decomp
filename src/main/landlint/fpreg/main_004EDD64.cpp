//@flags: fpreg
//! 0x004EDD64 sub_main_004EDD64
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00484954.h"
#include "main/Unk_sub_main_004EDD64.h"
#include "main/sub_main_0014EA9C.h"

extern "C" s32 sub_main_003F0440(Vec3 *out, f32 *len, const Vec3 *in);
extern "C" void sub_main_003F08F8(f32 *pitch, f32 *yaw, const Vec3 *dir);

extern "C" void sub_main_004EDD64(void *unused, Mtx33f *out, f32 *len, const Unk_sub_main_004EDD64_Src *src) {
    Vec3 dir;
    {
        f32 x = src->m_10.x - src->m_4.x;
        f32 y = src->m_10.y - src->m_4.y;
        f32 z = src->m_10.z - src->m_4.z;
        dir.x = x;
        dir.y = y;
        dir.z = z;
    }
    if (sub_main_003F0440(&dir, len, &dir) != 0) {
        Vec3 rot;
        rot.Set(0.0f, 0.0f, src->m_20 * 0.017453292f);
        sub_main_003F08F8(&rot.x, &rot.y, &dir);
        sub_main_003F0AA4(out, 0, &rot, 1, &data_00672DEC);
    } else {
        sub_main_0014EA9C(0, 0, 0);
        *out = data_00672DEC;
        *len = 1.0f;
    }
}
