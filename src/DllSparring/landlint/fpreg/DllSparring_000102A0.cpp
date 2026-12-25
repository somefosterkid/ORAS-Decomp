//@flags: fpreg
//! DllSparring:0x000102A0 sub_DllSparring_000102A0
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"
#include "DllSparring/SparringEffectActor.h"
#include "DllSparring/sub_DllSparring_0000AF50.h"
#include "DllSparring/sub_DllSparring_0000D9CC.h"
#include "DllSparring/sub_DllSparring_0000D690.h"
extern "C" void sub_DllSparring_000102A0(SparringEffectQueue *self, s32, const Unk_DllSparring_PlaceCmd *cmd) {
    Vec3 position;
    s32 kind;
    SparringShotCounts *actors = self->m_actors;
    if (!(cmd->m_3c != 0)) {
        kind = 3;
    } else {
        kind = 4;
    }
    if (actors->m_capacity[kind] > actors->m_used[kind]) {
        SparringEnemy *enemy;
        if (!(cmd->m_flag4C == 0)) {
            if (!sub_DllSparring_0000AEC4(actors, 1, cmd->m_index44)) {
                return;
            }
            enemy = sub_DllSparring_0000A828(self->m_actors, 1, cmd->m_index44);
        } else {
            if (!sub_DllSparring_0000AEC4(actors, 0, cmd->m_index44)) {
                return;
            }
            enemy = sub_DllSparring_0000A828(self->m_actors, 0, cmd->m_index44);
        }
        if (enemy != 0) {
            s32 index = sub_DllSparring_0000D9CC(self->m_actors, kind, cmd->m_index44);
            SparringEffectActor *actor = static_cast<SparringEffectActor *>(sub_DllSparring_0000AF50(self->m_actors, kind, index));
            if (cmd->m_id0 != -1) {
                enemy->GetJointPosition(cmd->m_id0, &position);
            } else {
                position = cmd->m_pos4;
            }
            const Unk_DllSparring_Quat *quat;
            if (!(cmd->m_hasQuat4E == 0)) {
                quat = &cmd->m_quat28;
            } else {
                quat = 0;
            }
            actor->v44(&cmd->m_rot10);
            actor->SetScale(cmd->m_scale1C);
            sub_DllSparring_0000D690(actor, &position, self->m_14, cmd->m_effect38, quat, cmd->m_group40, 0);
            Unk_DllSparring_Quat rotation = enemy->v14();
            actor->v4C(rotation);
            if ((cmd->m_flag4C == 0) || (cmd->m_joint48 != -1)) {
                s32 joint = cmd->m_joint48;
                actor->m_owner = enemy;
                actor->m_joint = joint;
            }
        }
    }
}
