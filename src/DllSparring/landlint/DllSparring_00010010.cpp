//! DllSparring:0x00010010 sub_DllSparring_00010010
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"
#include "DllSparring/SparringPlaceReq.h"
#include "DllSparring/SparringEffectActor.h"
#include "DllSparring/sub_DllSparring_0000AF50.h"
#include "DllSparring/sub_DllSparring_0000D9CC.h"
#include "DllSparring/sub_DllSparring_00009FCC.h"
extern "C" void sub_DllSparring_00010010(SparringEffectQueue *self, s32, SparringPlaceReq *req) {
    Vec3 from;
    if (sub_DllSparring_0000AEC4(self->m_actors, 1, req->m_0)) {
        SparringEnemy *enemy = sub_DllSparring_0000A828(self->m_actors, 1, req->m_0);
        s32 index = sub_DllSparring_0000D9CC(self->m_actors, req->m_8, 0);
        SparringEffectActor *actor = static_cast<SparringEffectActor *>(sub_DllSparring_0000AF50(self->m_actors, req->m_8, index));
        enemy->GetJointPosition(req->m_4, &from);
        Vec3Ret to = static_cast<SparringEnemy *>(sub_DllSparring_0000AF50(self->m_actors, 0, 0))->v0D();
        enemy->v2D(0x1000FA, 0);
        actor->vB4(0x100100, 1);
        { s32 *last = &req->m_c;  // needed for the match
        sub_DllSparring_00009FCC(actor, &from, &to, 0, req->m_10, req->m_1c, req->m_14, req->m_18, *last);
        actor->v24(0, 1, 0xffffffff, 1); }
    }
}
