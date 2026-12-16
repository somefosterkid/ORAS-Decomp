//@flags: fpreg
#include "DllContest/Unk_DllContestVtable_00015110.h"

// DllContest:0x0000DD3C: DIFFER 4w REGS (flag21 ldrb r1 vs r0; return movne/moveq order); unmatched
bool Unk_DllContestVtable_00015110::f_DllContest_0000DD3C() {
    Unk_DllContest_15110_Part* part = m_partC;
    Unk_DllContest_15110_Part* next = m_next10;
    if (!next) {
        if (part) part->vf4();
        if (m_part30) m_part30->vf4();
        if (m_part1C && !m_flag21) {
            if (f_DllBattle_000D2BFC()) m_part1C->vf101();
            sub_DllBattle_0007B8AC(m_part1C);
            m_part1C->vf13();
        }
        return m_flag20 == 0;
    }
    if (part) {
        part->vf3();
        if (m_partC) {
            m_partC->vf1();
            m_partC = 0;
        }
    }
    m_partC = m_next10;
    m_next10->vf2();
    m_next10 = 0;
    return true;
}
