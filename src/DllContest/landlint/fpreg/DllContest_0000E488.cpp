//@flags: fpreg
//! DllContest:0x0000E488 sub_DllContest_0000E488
#include "types.h"
#include "Vec3.h"
#include "DllContest/Unk_DllContest_0000E488.h"

extern "C" s32 sub_DllContest_00000468(s32 *guard);
extern "C" void sub_DllContest_00000470(s32 *guard);
extern Vec3 data_DllContest_00000000[3][3];
extern Vec3 data_DllContest_0000006C[3][3];
extern s32 data_DllContest_00019BF8[2];

static __forceinline u8 GetIndex(const Unk_DllContest_0000E488_Entry *entry) {
    return entry->m_17c;
}

static __forceinline void CopyVec(Vec3 *dst, const Vec3 &src) {
    dst->x = src.x;
    dst->y = src.y;
    dst->z = src.z;
}

static __forceinline void CopyFlipped(Vec3 *dst, const Vec3 &src) {
    dst->x = src.x;
    dst->y = src.y;
    dst->z = -src.z;
}

static __forceinline void Step1(f32 *outAngle) {
    if (!(data_DllContest_00019BF8[1] & 1) && sub_DllContest_00000468(&data_DllContest_00019BF8[1]) != 0) {
                data_DllContest_00000000[0][0].Set(125.0f, 89.0f, 342.0f);
                data_DllContest_00000000[0][1].Set(155.0f, 79.0f, 386.0f);
                data_DllContest_00000000[0][2].Set(186.0f, 77.0f, 410.0f);
                data_DllContest_00000000[1][0].Set(233.0f, 138.0f, 434.0f);
                data_DllContest_00000000[1][1].Set(238.0f, 136.0f, 453.0f);
                data_DllContest_00000000[1][2].Set(243.0f, 134.0f, 472.0f);
                data_DllContest_00000000[2][0].Set(166.0f, 200.0f, 419.0f);
                data_DllContest_00000000[2][1].Set(191.0f, 199.0f, 466.0f);
                data_DllContest_00000000[2][2].Set(218.0f, 198.0f, 513.0f);
                sub_DllContest_00000470(&data_DllContest_00019BF8[1]);
            }
            if (!(data_DllContest_00019BF8[0] & 1) && sub_DllContest_00000468(&data_DllContest_00019BF8[0]) != 0) {
                data_DllContest_0000006C[0][0].Set(-50.0f, 15.0f, 0.0f);
                data_DllContest_0000006C[0][1].Set(-47.0f, 42.0f, 0.0f);
                data_DllContest_0000006C[0][2].Set(-35.0f, 70.0f, 0.0f);
                data_DllContest_0000006C[1][0].Set(-50.0f, 60.0f, 0.0f);
                data_DllContest_0000006C[1][1].Set(-35.0f, 70.0f, 0.0f);
                data_DllContest_0000006C[1][2].Set(-20.0f, 80.0f, 0.0f);
                data_DllContest_0000006C[2][0].Set(-20.0f, 120.0f, 88.0f);
                data_DllContest_0000006C[2][1].Set(-10.0f, 125.0f, 88.0f);
                data_DllContest_0000006C[2][2].Set(0.0f, 130.0f, 88.0f);
                sub_DllContest_00000470(&data_DllContest_00019BF8[0]);
            }
            *outAngle = 0.5235988f;
}
extern "C" void sub_DllContest_0000E488(Unk_DllContest_0000E488_Self *self, Vec3 *outPos, Vec3 *outOffset, f32 *outAngle) {
    if (self->v_bc() == 0) {
        u8 row = GetIndex(self->m_104);
        {
            u8 col = GetIndex(self->m_100);
            Step1(outAngle);
            CopyVec(outOffset, data_DllContest_0000006C[row][col]);
            CopyFlipped(outPos, data_DllContest_00000000[row][col]);
        }
        outOffset->z = -outOffset->z;
    }
}
