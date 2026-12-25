//! 0x0036C294 _ZN26Unk_main_FileWork_0036C2943RunEv
#include "main/Unk_main_FileWork_0036C294.h"
#include "main/Singleton78Api.h"

static __forceinline void RunWork(Unk_main_FileWork_0036C294 *work, bool done)
{
    Unk_main_Source_0036C294 *source = work->m_2c;
    if (source->m_44.IsArmed() && sub_main_00124394(source->m_54) && sub_main_00128F90(source->m_8, source->m_30, 0)) {
        source->m_44.Signal();
    }
    work->m_2c->m_44.Wait();
    if (work->m_2c->m_4c.IsArmed()) {
        sub_main_00128B7C(reinterpret_cast<Unk_Singleton78 *>(work->m_2c), work->m_28);
    }
    work->m_2c->m_4c.Wait();
    work->Finish(done);
}

void Unk_main_FileWork_0036C294::Run()
{
    RunWork(this, true);
}
