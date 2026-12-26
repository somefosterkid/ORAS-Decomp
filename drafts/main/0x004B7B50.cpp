//@flags: fpreg
//! 0x004B7B50 sub_main_004B7B50
#include "types.h"
#include "main/Unk_TransformAnim.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "Unk_main_vtable_005DBD6C.h"
#include "Unk_main_vtable_005DBA14.h"
using nw::gfx::CalculatedTransform;
using nw::gfx::ResTransform;

extern "C" {
void sub_main_00303528(const Unk_main_vtable_005DBA14 *self, CalculatedTransform *target);
void sub_main_003038CC(CalculatedTransform *target, const Vec3 *rotate, const Vec3 *translate);
void sub_main_004B7CE0(const Unk_main_vtable_005DBA14 *self, CalculatedTransform *target, const Unk_ResTransformAnim *res,
                       const ResTransform *original, s32 isFull, f32 frame);
void sub_main_004B8298(const Unk_main_vtable_005DBA14 *self, CalculatedTransform *target, const Unk_ResTransformAnim *res,
                       const ResTransform *original, s32 isFull, f32 frame);
void sub_main_003378D4(CalculatedTransform *target, const u8 *matrices, f32 frame);
}

static inline const Unk_ResTransformAnim *FindMemberAnim(const s32 *dicOffset, s32 index) {
    nw::gfx::ResDicData *members = nw::gfx::ResOffsetHandle<nw::gfx::ResDicData>(dicOffset).m_Data;
    return members != 0 ? nw::gfx::ResOffsetHandle<Unk_ResTransformAnim>(&members->m_Entries[index].m_ValueOffset).m_Data : 0;
}

// nw::gfx::TransformAnimEvaluator: the value of one group member at the current frame, or 0 when it is not animated
static inline const ResTransform *GetElement(const void *const &element) { return static_cast<const ResTransform *>(element); }

static inline bool HasCache(Unk_main_vtable_005DBA14 *self) { return !(self->m_Cache.Begin() == self->m_Cache.End()); }

static inline void SetTransform(CalculatedTransform *transform, const ResTransform *value) {
    transform->m_Scale = value->m_Scale;
    sub_main_003038CC(transform, &value->m_Rotate, &value->m_Translate);
}

static inline void EvaluateMatrix(CalculatedTransform *transform, const s32 *offset, f32 frame) {
    sub_main_003378D4(transform, nw::gfx::ResOffsetHandle<u8>(offset).m_Data, frame);
}

static __forceinline CalculatedTransform *Step1(Unk_main_vtable_005DBA14 *self, CalculatedTransform *target, s32 member, s32 isFull) { if ( HasCache ( self ) && ! self -> m_IsBound && self -> m_AnimData != 0 ) { * target = self -> m_Cache [ self -> m_Binds [ member ] ] ; } else { const ResTransform * original = GetElement ( self -> m_AnimGroup -> m_50 [ member ] ) ; const nw :: gfx :: ResAnimData * anim = self -> m_AnimData ; if ( anim != 0 ) { const Unk_ResTransformAnim * res = FindMemberAnim ( & anim -> m_MembersDicOffset , self -> m_Binds [ member ] ) ; switch ( res -> type ) { case 5 : sub_main_004B7CE0 ( self , target , res , original , isFull , self -> m_Controller . m_Frame . m_Frame ) ; break ; case 8 : sub_main_004B8298 ( self , target , res , original , isFull , self -> m_Controller . m_Frame . m_Frame ) ; break ; case 9 : EvaluateMatrix ( target , & res -> scale [ 0 ] . offset , self -> m_Controller . m_Frame . m_Frame ) ; break ; } } else { SetTransform ( target , original ) ; sub_main_00303528 ( self , target ) ; } } return target; }
extern "C" const void *sub_main_004B7B50(Unk_main_vtable_005DBA14 *self, CalculatedTransform *target, s32 member, s32 isFull) {
    if (!self->HasMemberAnim(member)) {
        return 0;
    }
    target = Step1(self, target, member, isFull);
    return target;
}
