//@flags: fpreg
//! DllContestResult:0x0000198C sub_DllContestResult_0000198C
#include "types.h"
#include "DllContestResult/Unk_DllContestResult_Scenes_0000198C.h"

extern "C" void sub_DllContestResult_000002C0(Unk_DllContestResult_Work_0000198C *work, s32 a1);
extern "C" s32 sub_DllContestResult_000002C8(Unk_DllContestResult_Work_0000198C *work);
extern "C" void sub_DllContestResult_000002D0(s32 a0);

extern "C" s32 sub_DllContestResult_0000198C(Unk_DllContestResult_Scene *self) {
    Unk_DllContestResult_Owner * h2;
    Unk_DllContestResult_Owner * h3 = self->m_4;
    Unk_DllContestResult_Work_0000198C *work = h3->m_1c;
    switch (self->m_8) {
    case 0:
        sub_DllContestResult_000002C0(work, 0);
        self->m_8++;
        break;
    case 1:
        Unk_DllContestResult_Scene * h6 = self;
        Unk_DllContestResult_Work_0000198C * h1_1 = work;
        Unk_DllContestResult_Scene * h1 = self;
        if (sub_DllContestResult_000002C8(h1_1)) {
            sub_DllContestResult_000002D0(0x1E);
            Unk_DllContestResult_Owner *owner = h1->m_4;
            Unk_DllContestResult_MainScene *scene = new (owner->m_14) Unk_DllContestResult_MainScene;
            owner->m_10 = scene;
            Unk_DllContestResult_MainScene * h7_0 = scene;
            Unk_DllContestResult_Owner * h1_0 = owner;
            h7_0->m_4 = h1_0;
            h6 = h6;
            h6->m_8++;
        }
        break;
    }
    Unk_DllContestResult_Scene * h5 = self;
    if (!self->m_c && work->m_a14) {
        Unk_DllContestResult_Owner *owner = h5->m_4;
        Unk_DllContestResult_SubScene *sub = new (owner->m_14) Unk_DllContestResult_SubScene(owner->m_1c, owner);
        h2 = owner;
        h3 = h2;
        h3->m_2c = sub;
        sub->vf2();
        self->m_c = 1;
    }
    return 1;
}
