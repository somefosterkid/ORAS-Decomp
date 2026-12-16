//@flags: fpreg
#include "DllBattle/Unk_DllBattle_StepRunner.h"

//! DllBattle:0x0007AD6C Unk_DllBattle_StepRunner::f_DllBattle_0007AD6C
bool Unk_DllBattle_StepRunner::f_DllBattle_0007AD6C() {
    TraceStep(0x1414);
    switch (m_f0) {
    case 0: {
        bool ready = f_DllBattle_000AB448(m_190);
        if (!ready) return ready;
        Unk_DllBattle_StepRunner_Job *job = m_190;
        if (job->m_204) {
            job->m_204->vf1();
            job->m_204 = 0;
        }
        if (job->m_200) {
            job->m_200->vf1();
            job->m_200 = 0;
        }
        if (job->m_1fc) {
            job->m_1fc->vf1();
            job->m_1fc = 0;
        }
        if (job->m_1f8) {
            job->m_1f8->vf1();
            job->m_1f8 = 0;
        }
        if (job->m_1f4) {
            job->m_1f4->vf1();
            job->m_1f4 = 0;
        }
        m_f0++;
    }
    case 1:
    if (sub_DllBattle_0005C618(m_190)) {
        Unk_DllBattle_StepRunner_Job *job = m_190;
        if (!job->m_a0) {
            job->m_a0 = 1;
            sub_DllBattle_0005C3DC(job->m_5c, &job->m_a1);
            job->m_8 = 1;
        }
        m_f0 = 0;
        return true;
    }
    }
    return false;
}
