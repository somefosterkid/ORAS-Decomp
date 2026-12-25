// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); vf2 edited by hand since (g6t3986)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB88C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB88C_H

#include "types.h"
#include "Unk_main_vtable_005DBD04.h"
#include "main/Unk_SkeletonPose.h"


// module code.bin; vtable of 13 slots
// RTTI: ...::StandardSkeleton
//   base nw::gfx::Skeleton at +0x0 (Unk_main_vtable_005DBD04)
class Unk_main_vtable_005DB88C : public Unk_main_vtable_005DBD04 {
public:
    virtual ~Unk_main_vtable_005DB88C();  // slots 0,1
    virtual void *vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf7();  // slot 7 (overrides the base)
    virtual void vf8();  // slot 8 (overrides the base)
    virtual void vf9();  // slot 9 (overrides the base)
    virtual void vf10();  // slot 10 (overrides the base)
    virtual void vf11();  // slot 11 (overrides the base)
    virtual void vf12();  // slot 12 (overrides the base)
    static void operator delete(void *) {}
    u32 m_18;  // +0x18, 1 fn
    nw::ut::AllocMoveArray<Unk_PoseTransform> m_1c;   // +0x1c
    nw::ut::AllocMoveArray<Unk_PoseTransform> m_2c;   // +0x2c
    Unk_MtxArray_sub_00540C40 m_3c;     // +0x3c
    Unk_MtxArray_sub_00540C40 m_4c;     // +0x4c
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
