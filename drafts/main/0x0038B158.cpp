//@flags: fpreg
//! 0x0038B158 sub_main_0038B158
#include "types.h"
#include "RemovedCall.h"
#include "main/sub_main_003031FE.h"
#include "main/Unk_Box4_0038B158.h"

extern "C" Unk_Globals_0038B158 data_006173F0;
extern "C" s32 data_006174A8;
extern "C" Unk_Box4_0038B158 data_0066ECC0;
extern "C" void sub_main_0038ED4C(Unk_Box4_0038B158 *out, void *box, void *source, void *world);

static __forceinline void SetBox(Unk_Box4_0038B158 &dst, const Vec4 &lo, const Vec4 &hi) {
    static_cast<Vec4 &>(dst.m_min) = lo;
    static_cast<Vec4 &>(dst.m_max) = hi;
}

static __forceinline f32 Min(f32 a, f32 b) {
    f32 a_in = a;
    if (a_in < b) {
        return a_in;
    } else {
        return b;
    }
}

static __forceinline bool Overlaps(const Vec4 &amax, Vec4 amin,
                                   Unk_Box4_0038B158 b) {
    f32 x = Min(amax.x - b.m_min.x, b.m_max.x - amin.x);
    f32 y = Min(amax.y - b.m_min.y, b.m_max.y - amin.y);
    f32 z = Min(amax.z - b.m_min.z, b.m_max.z - amin.z);
    return x >= 0.0f && y >= 0.0f && 0.0f <= z;
}

extern "C" bool sub_main_0038B158(void *box, void *source, void *world) {
    f32 size = data_006173F0.m_40;
    if (!(data_006173F0.m_b8 & 1) && sub_main_003031FE(&data_006173F0.m_b8) != 0) {
        f32 size_in = size;
        SetBox(data_0066ECC0, Vec4Init(-size_in, -size_in, -size_in, 0.0f), Vec4Init(size_in, size_in, size_in, 0.0f));
        sub_removed(&data_006174A8);
    }
    Unk_Box4_0038B158 bounds;
    sub_main_0038ED4C(&bounds, box, source, world);
    return Overlaps(data_0066ECC0.m_max, data_0066ECC0.m_min, bounds);
}
