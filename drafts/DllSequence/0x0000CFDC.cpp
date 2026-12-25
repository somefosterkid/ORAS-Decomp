//! DllSequence:0x0000CFDC sub_DllSequence_0000CFDC
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqFollowCmd.h"

extern "C" f32 sub_DllSequence_00000600(f32 x);

extern "C" void sub_DllSequence_0000CFDC(Unk_SeqFollowCmd *self)
{
    Unk_SeqFollowCmd *self_s = self;
    Unk_SeqSceneObj *target = ((Unk_SeqFollowSlot *) (reinterpret_cast<Unk_SeqFollowSlot *>(self->m_10)))[self->m_18].m_4;
    Unk_SeqSceneObj *model = ((Unk_SeqFollowSlot *) (reinterpret_cast<Unk_SeqFollowSlot *>(self->m_10)))[self->m_2c].m_8;
    if (model != 0) {
        f32 mtx[3][4];
        model->GetNodeMatrix(model->FindNode(self_s->m_30), mtx);
        Vec3 pos;
        pos.Set(mtx[0][3], mtx[1][3], mtx[2][3]);
        target->SetPosition(pos);
        f32 angle = sub_DllSequence_00000600(mtx[0][0]);
        if (mtx[2][0] > 0.0f) {
            angle = -angle;
        }
        target->SetRotation(Vec3Init(0.0f, angle, 0.0f));
    } else {
        Unk_SeqFollowPose *obj = ((Unk_SeqFollowSlot *) (reinterpret_cast<Unk_SeqFollowSlot *>(self_s->m_10)))[self_s->m_2c].m_c;
        if (obj != 0) {
            Vec3 v;
            v = obj->m_228;
            target->SetPosition(v);
            v = obj->m_240;
            target->SetRotation(v);
        }
    }
}
