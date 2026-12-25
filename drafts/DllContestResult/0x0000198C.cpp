//@flags: fpreg
//! DllContestResult:0x0000198C sub_DllContestResult_0000198C
#include "types.h"
#include "DllContestResult/Unk_DllContestResult_Scenes_0000198C.h"

extern "C" void sub_DllContestResult_000002C0(Unk_DllContestResult_Work_0000198C *work, s32 a1);
extern "C" s32 sub_DllContestResult_000002C8(Unk_DllContestResult_Work_0000198C *work);
extern "C" void sub_DllContestResult_000002D0(s32 a0);

extern "C" s32 sub_DllContestResult_0000198C(Unk_DllContestResult_Scene *self) {
    Unk_DllContestResult_Work_0000198C *work = self->m_4->m_1c;
    switch (self->m_8) {
    case 0:
        sub_DllContestResult_000002C0(work, 0);
        self->m_8++;
        break;
    case 1:
        if (sub_DllContestResult_000002C8(work)) {
            sub_DllContestResult_000002D0(0x1E);
            Unk_DllContestResult_Owner *owner = self->m_4;
            Unk_DllContestResult_MainScene *scene = new (owner->m_14) Unk_DllContestResult_MainScene;
            owner->m_10 = scene;
            scene->m_4 = owner;
            self->m_8++;
        }
        break;
    }
    if (!self->m_c && work->m_a14) {
        Unk_DllContestResult_Owner *owner = self->m_4;
        Unk_DllContestResult_SubScene *sub = new (owner->m_14) Unk_DllContestResult_SubScene(owner->m_1c, owner);
        owner->m_2c = sub;
        sub->vf2();
        self->m_c = 1;
    }
    return 1;
}
