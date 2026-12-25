#ifndef MAIN_UNK_SKELETONPOSE_H
#define MAIN_UNK_SKELETONPOSE_H

#include "types.h"
#include "MathTypes.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "nw_gfx_Model_g6t888.h"

// the skeleton code.bin 0x002FD268 builds (vtables 0x005DBD04 then 0x005DB88C: nw::gfx::Skeleton /
// StandardSkeleton); member names are ours
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);  // out-of-line 3x4 copy

// a 3x4 matrix copied through the out-of-line routine
struct Unk_CopiedMtx34 : public Mtx34 {
    Unk_CopiedMtx34() {}
    Unk_CopiedMtx34(const Mtx34 &other) { sub_main_001452B4(this, &other); }
    Unk_CopiedMtx34(const Unk_CopiedMtx34 &other) { sub_main_001452B4(this, &other); }
    Unk_CopiedMtx34 &operator=(const Unk_CopiedMtx34 &other) { sub_main_001452B4(this, &other); return *this; }
};

// one joint's local transform (the 0x40-byte layout of nw::gfx::CalculatedTransform)
struct Unk_PoseTransform {
    Unk_PoseTransform() {}
    // copied by assignment: 0x002FD268 moves the scale with ldm/stm also into its temporary
    Unk_PoseTransform(const Unk_PoseTransform &o) { *this = o; }
    // code.bin 0x002F6678 destroys the elements one by one (an empty body, the loop stays)
    ~Unk_PoseTransform() {}
    Unk_CopiedMtx34 m_Matrix;   // +0x00
    Vec3 m_Scale;               // +0x30
    u32 m_Flags;                // +0x3c
};

extern "C" void sub_main_00540C40(nw::ut::AllocMoveArray<Unk_CopiedMtx34> *array);  // the matrix array's destructor

namespace nw { namespace ut {
template <> inline AllocMoveArray<Unk_CopiedMtx34>::~AllocMoveArray() { sub_main_00540C40(this); }
// code.bin 0x002FD6F8: the walk over the range [first, last) indexes from first (empty destructor, loop stays)
template <class T> __forceinline void DestroyRange(T *first, T *last) {
    for (T *it = first; it < last; ++it) first[it - first].~T();
}
template <> inline AllocMoveArray<Unk_PoseTransform>::~AllocMoveArray() {
    Unk_PoseTransform *elements = m_Elements;
    DestroyRange(elements, m_End);
    m_End = elements;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }

// the matrix array whose destructor is code.bin 0x00540C40 (declared only: every destructor returns this)
struct Unk_MtxArray_sub_00540C40 : public nw::ut::AllocMoveArray<Unk_CopiedMtx34> {
    ~Unk_MtxArray_sub_00540C40();
};

struct Unk_SkeletonRes {
    u8 m_Pad00[0x18];
    s32 m_BoneCount;            // +0x18
};

struct Unk_SkeletonBase;
extern "C" void sub_main_00318F00(Unk_SkeletonBase *self, nw::os::IAllocator *allocator, s32 count, bool fixed);
extern const void *const data_005DB88C[];
extern const void *const data_005DBD04[];

struct Unk_SkeletonBase {
    Unk_SkeletonBase(nw::os::IAllocator *allocator, Unk_SkeletonRes *res)
        : m_Vtable(data_005DBD04), m_Allocator(allocator), m_Res(res), m_0c(0), m_10(0), m_14(0), m_18(0) {}
    const void *m_Vtable;                  // +0x00
    nw::os::IAllocator *m_Allocator;       // +0x04
    Unk_SkeletonRes *m_Res;                // +0x08
    u32 m_0c;                              // +0x0c
    nw::gfx::ArrayBuffer<u32> *m_10;       // +0x10
    nw::gfx::ArrayBuffer<u32> *m_14;       // +0x14
    u8 m_18;                               // +0x18
};

struct Unk_SkeletonBuffered : public Unk_SkeletonBase {
    Unk_SkeletonBuffered(nw::os::IAllocator *allocator, Unk_SkeletonRes *res, s32 count, bool fixed)
        : Unk_SkeletonBase(allocator, res) {
        sub_main_00318F00(this, allocator, count, fixed);
        m_Vtable = data_005DB88C;
    }
};

struct Unk_SkeletonPose : public Unk_SkeletonBuffered {
    static void *operator new(size_t, void *memory) throw() { return memory; }
    Unk_SkeletonPose(Unk_SkeletonRes *res, nw::os::IAllocator *allocator, s32 count, bool fixed,
                     nw::ut::AllocMoveArray<Unk_PoseTransform> world, nw::ut::AllocMoveArray<Unk_PoseTransform> local,
                     nw::ut::AllocMoveArray<Unk_CopiedMtx34> first, nw::ut::AllocMoveArray<Unk_CopiedMtx34> second)
        : Unk_SkeletonBuffered(allocator, res, count, fixed), m_1c(world), m_2c(local), m_3c(first), m_4c(second),
          m_5c(res) {}
    nw::ut::AllocMoveArray<Unk_PoseTransform> m_1c;   // +0x1c
    nw::ut::AllocMoveArray<Unk_PoseTransform> m_2c;   // +0x2c
    nw::ut::AllocMoveArray<Unk_CopiedMtx34> m_3c;     // +0x3c
    nw::ut::AllocMoveArray<Unk_CopiedMtx34> m_4c;     // +0x4c
    Unk_SkeletonRes *m_5c;                            // +0x5c
};

#endif
