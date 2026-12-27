//@flags: fpreg
//! 0x004CB520 sub_main_004CB520
#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DB66C.h"
#include "InlineCopy.h"
#include "main/Unk_MtxSource_004CB9A0.h"

static __forceinline bool Ask1(s32 index) {
    if (index < 0) {
        return true;
    }
    return false;
}

static __forceinline void Get(s32 &ok, const Unk_MatrixOwner_g6t1190 *o, s32 i, Unk_Mtx34_004CB9A0 *out) {
    ok = 1;
    *out = *reinterpret_cast<const Unk_Mtx34_004CB9A0 *>(&o->m_Matrices.m_Begin[i]);
}
extern "C" s32 sub_main_004CB520(gfl::grp::g3d::SceneNode *self, s32 index, Unk_Mtx34_004CB9A0 *out)
{
    Unk_Mtx34_004CB9A0 *out_c = out;
    s32 index_s = index;
    Unk_main_vtable_005DB66C *model = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(self->GetSceneObject());
    Unk_MatrixOwner_g6t1190 *owner = model->m_220->vf7();
    if (Ask1(index) || index_s >= owner->m_Matrices.Size()) {
        return 0;
    }
    s32 ok;
    Get(ok, owner, index_s, out_c);
    return ok;
}
