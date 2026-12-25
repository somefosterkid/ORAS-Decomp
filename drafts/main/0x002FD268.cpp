//@flags: fpreg
//! 0x002FD268 sub_main_002FD268
#include "types.h"
#include "main/Unk_SkeletonPose.h"

extern "C" s32 data_0062F878;
extern "C" s32 data_0062F884;
extern "C" Unk_CopiedMtx34 data_006AD54C;
extern "C" Unk_PoseTransform data_006AD5D4;
extern "C" void sub_00126174(s32 *guard);
extern "C" s32 sub_003031FE(s32 *guard);

inline const Unk_CopiedMtx34 &Identity() {
    if (!(data_0062F878 & 1) && sub_003031FE(&data_0062F878) != 0) {
        data_006AD54C.m[0][0] = 1.0f;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    return data_006AD54C;
}

inline Unk_PoseTransform DefaultTransform() {
    if (!(data_0062F884 & 1) && sub_003031FE(&data_0062F884) != 0) {
        u32 flags = 0x7e1;
        sub_main_001452B4(&data_006AD5D4.m_Matrix, &Identity());
        data_006AD5D4.m_Scale.x = 1.0f;
        data_006AD5D4.m_Scale.y = 1.0f;
        data_006AD5D4.m_Scale.z = 1.0f;
        data_006AD5D4.m_Flags = flags;
        sub_00126174(&data_0062F884);
    }
    return data_006AD5D4;
}

template <typename T> inline void Push(nw::ut::AllocMoveArray<T> &array, T value) {
    T *slot = array.m_End;
    ++array.m_End;
    if (slot != 0) {
        *slot = value;
    }
}

extern "C" Unk_SkeletonPose *sub_main_002FD268(Unk_SkeletonRes *res, s32 count, bool fixed,
                                               nw::ut::AllocMoveArray<Unk_PoseTransform> world,
                                               nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_SkeletonPose), 4);
    void * memory_in = memory;
    nw::ut::AllocMoveArray<Unk_PoseTransform> local(res->m_BoneCount, allocator);
    Unk_SkeletonRes * arg2_0 = res;
    nw::ut::AllocMoveArray<Unk_CopiedMtx34> first(arg2_0->m_BoneCount, allocator);
    Unk_SkeletonRes * res_in = arg2_0;
    void * arg1_0 = memory_in;
    bool fixed_in = fixed;
    nw::ut::AllocMoveArray<Unk_CopiedMtx34> second(res_in->m_BoneCount, allocator);
    for (s32 i = 0; i < arg2_0->m_BoneCount; i++) {
        Push(local, DefaultTransform());
        Push(first, Unk_CopiedMtx34(static_cast<const Mtx34 &>(Identity())));
        Push(second, Unk_CopiedMtx34(static_cast<const Mtx34 &>(Identity())));
    }
    return new (arg1_0) Unk_SkeletonPose(res, allocator, count, fixed_in, world, local, first, second);
}
