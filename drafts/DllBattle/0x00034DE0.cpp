//@flags: fpreg
//! DllBattle:0x00034DE0 sub_DllBattle_00034DE0
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0008C8E0(void *task, void *work);

extern "C" void sub_DllBattle_00034DE0(BtlTaskMgr *mgr, Unk_DllBattle_Actor *actor, s32 a2, s32 a3, f32 frames,
                                       f32 end, const Vec3 *to) {
    Unk_main_Heap *heap;
    f32 frames_in = frames;
    BtlNodeMoveWork *work = AddBtlViewTask<BtlNodeMoveWork>(mgr, sub_DllBattle_0008C8E0, heap);
    work->m_actor = actor;
    work->m_c = a2;
    work->m_10 = a3;
    BtlNodePlace place;
    place.m_pos.x = 0.0f;
    place.m_pos.y = 0.0f;
    place.m_pos.z = 0.0f;
    place.m_scale = 1.0f;
    actor->vf21(a2, a3, &place);
    Vec3 from;
    from.Set(place.m_pos.x, place.m_pos.y, place.m_pos.z);
    work->m_motion = NewBtlFlight(&from, to, frames_in, heap);
    work->m_track = new (heap) BtlFloatTrack(place.m_scale, end, ((u32)frames_in));
}
