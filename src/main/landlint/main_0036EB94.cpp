//! 0x0036EB94 _ZN24Unk_main_vtable_005DD65CD2Ev
#include "Unk_main_vtable_005DD65C.h"
#include "proto/sub_00133218.h"

static __forceinline void WaitWork(Unk_main_vtable_005DD65C *file)
{
    if (file->m_4) {
        file->m_4->IsRunning();
    }
}

static __forceinline void FinishWork(Unk_main_vtable_005DD65C *file)
{
    if (file->vf15()) {
        file->m_4->Finish();
    }
}

Unk_main_vtable_005DD65C::~Unk_main_vtable_005DD65C()
{
    WaitWork(this);
    FinishWork(this);
    while (m_4 && m_4->IsRunning()) {
        sub_00133218(TimeSpan(1000000));
    }
    if (m_4) {
        delete m_4;
        m_4 = 0;
    }
}
