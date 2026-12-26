//! 0x004B4450 sub_main_004B4450
#include "nw_gfx_WorldMatrixUpdate.h"

using nw::gfx::CalculatedTransform;

static inline f32 Tiny(f32 x) { return x < 0.0f ? -1.00000011e-06f : 1.00000011e-06f; }
static __forceinline void FixScale(Vec3 &v) {
    if (v.x * v.x + v.y * v.y + v.z * v.z < 1.00000011e-06f) {
        v.x = Tiny(v.x);
        v.y = Tiny(v.y);
        v.z = Tiny(v.z);
    }
}
static inline void Emit(Unk_BoneSignal *s, Unk_SkeletonUpdate *const &skeleton, const s32 &bone) {
    Unk_BoneSlot **it = s->m_Slots.m_Begin;
    Unk_BoneSlot **end = s->m_Slots.m_End;
    for (; it != end; ++it) { (*it)->Invoke(skeleton, bone); }
}
static __forceinline void UpdateScaleFlags(CalculatedTransform &t) {
    u32 flags = t.m_Flags.bits & ~0x7e0;
    t.m_Flags.bits = flags;
    u32 ignore = flags & 8;
    if ((ignore >> 3) == 0) {
        const Vec3 &s = t.m_Scale;
        flags &= ~0x600;
        t.m_Flags.bits = flags;
        if (s.x == s.y && s.x == s.z) {
            flags |= 0x400;
            t.m_Flags.bits = flags;
            if (s.x == 1.0f) {
                t.m_Flags.bits = flags | 0x200;
            }
        }
    }
}

static inline CalculatedTransform &Elem(Unk_SkeletonPoseArray *p, s32 i) { return p->m_Elements[i]; }
static inline bool AnyFlag(const CalculatedTransform &t, u32 mask) { return (t.m_Flags.bits & mask) != 0; }
static inline Unk_ResBoneHead *BoneAt(Unk_ResSkeletonHead *res, s32 i) {
    nw::gfx::ResDicData *dic = nw::gfx::ResOffsetHandle<nw::gfx::ResDicData>(&res->m_BonesDicOffset).m_Data;
    if (dic != 0) {
        return nw::gfx::ResOffsetHandle<Unk_ResBoneHead>(&dic->m_Entries[i].m_ValueOffset).m_Data;
    }
    return 0;
}
extern "C" void sub_main_004B4450(Unk_WorldMatrixContext * context, Unk_SkeletonUpdate * skeleton, void *) {
    s32 i;
    Unk_ResSkeletonHead *res = skeleton->m_Res;
    const bool identity = res->m_Flags.IsOn(0);
    Unk_SkeletonPoseArray *localPose = skeleton->LocalPose();
    Unk_SkeletonPoseArray *worldPose = skeleton->WorldPose();
    i = 0;
    Unk_MtxRange range = skeleton->WorldMatrices()->m_Range;
    Mtx34 *matrix = range.m_Begin;
    Mtx34 *end = range.m_End;
    Vec3 scaleM;
    Vec3 scaleS;
    Vec3 scaleD;
    switch (static_cast<u8>(res->m_ScalingRule)) {
    case 1:
        for (; end != matrix; ++matrix, ++i) {
            Emit(skeleton->m_PreUpdate, skeleton, i);
            if (Elem(localPose, i).m_Flags.bits & 1) {
                Unk_ResBoneHead *bone = BoneAt(res, i);
                s32 parent = bone->m_ParentIndex;
                const CalculatedTransform *parentLocal;
                const CalculatedTransform *parentWorld;
                if (parent == -1) {
                    if (!identity) {
                        parentWorld = &skeleton->m_Owner->m_WorldTransform;
                        parentLocal = &skeleton->m_Owner->m_LocalTransform;
                    } else {
                        parentWorld = sub_main_00304628();
                        parentLocal = sub_main_00304628();
                    }
                } else {
                    parentWorld = &worldPose->m_Elements[parent];
                    parentLocal = &localPose->m_Elements[parent];
                }
                CalculatedTransform &world = Elem(worldPose, i);
                CalculatedTransform &local = Elem(localPose, i);
                if (bone->IsSegmentScaleCompensate()) {
                    sub_main_004B6EA8(context, &world, &scaleM, &local, parentWorld, parentLocal);
                } else {
                    sub_main_004B6B2C(context, &world, &scaleM, &local, parentWorld, parentLocal);
                }
                FixScale(scaleM);
                world.m_Scale = scaleM;
                sub_main_00195CDC(matrix, &world, &local.m_Scale);
                UpdateScaleFlags(world);
            }
            Emit(skeleton->m_PostUpdate, skeleton, i);
        }
        break;
    case 0:
        for (; end != matrix; ++matrix, ++i) {
            Emit(skeleton->m_PreUpdate, skeleton, i);
            if (Elem(localPose, i).m_Flags.bits & 1) {
                Unk_ResBoneHead *bone = BoneAt(res, i);
                s32 parent = bone->m_ParentIndex;
                const CalculatedTransform *parentLocal;
                const CalculatedTransform *parentWorld;
                if (parent == -1) {
                    if (!identity) {
                        parentWorld = &skeleton->m_Owner->m_WorldTransform;
                        parentLocal = &skeleton->m_Owner->m_LocalTransform;
                    } else {
                        parentWorld = sub_main_00304628();
                        parentLocal = sub_main_00304628();
                    }
                } else {
                    parentLocal = &localPose->m_Elements[parent];
                    parentWorld = &worldPose->m_Elements[parent];
                }
                CalculatedTransform &world = Elem(worldPose, i);
                Unk_WorldMatrixContext * context_in = context;
                CalculatedTransform &local = Elem(localPose, i);
                sub_main_004B6B2C(context_in, &world, &scaleS, &local, parentWorld, parentLocal);
                FixScale(scaleS);
                world.m_Scale = scaleS;
                sub_main_00195CDC(matrix, &world, &local.m_Scale);
                UpdateScaleFlags(world);
            }
            Emit(skeleton->m_PostUpdate, skeleton, i);
        }
        break;
    default:
        for (; end != matrix; ++matrix, ++i) {
            Emit(skeleton->m_PreUpdate, skeleton, i);
            if (Elem(localPose, i).m_Flags.bits & 1) {
                Unk_ResBoneHead *bone = BoneAt(res, i);
                s32 parent = bone->m_ParentIndex;
                const CalculatedTransform *parentLocal;
                const CalculatedTransform *parentWorld;
                if (parent == -1) {
                    if (!identity) {
                        parentWorld = &skeleton->m_Owner->m_WorldTransform;
                        parentLocal = &skeleton->m_Owner->m_LocalTransform;
                    } else {
                        parentWorld = sub_main_00304628();
                        parentLocal = sub_main_00304628();
                    }
                } else {
                    parentLocal = &localPose->m_Elements[parent];
                    parentWorld = &worldPose->m_Elements[parent];
                }
                CalculatedTransform &world = Elem(worldPose, i);
                CalculatedTransform &local = Elem(localPose, i);
                sub_main_004B6994(context, &world, &scaleD, &local, parentWorld, parentLocal);
                FixScale(scaleD);
                world.m_Scale = scaleD;
                sub_main_00195CDC(matrix, &world, &world.m_Scale);
                UpdateScaleFlags(world);
            }
            Emit(skeleton->m_PostUpdate, skeleton, i);
        }
        break;
    }
}
