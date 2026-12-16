#include "Unk_FlagBlock.h"

//! 0x0043EE74 _ZN13Unk_FlagBlock6AssignEPKS_
Unk_FlagBlock* Unk_FlagBlock::Assign(const Unk_FlagBlock* o) {
    m_f0 = o->m_f0;
    m_f4 = o->m_f4;
    m_f3 = o->m_f3;
    m_f7 = o->m_f7;
    m_f5 = o->m_f5;
    m_f6 = o->m_f6;
    m_f1 = o->m_f1;
    m_f2 = o->m_f2;
    m_f8 = o->m_f8;
    m_byte = o->m_byte;
    return (Unk_FlagBlock*)sub_00145334(this, o, 0xc8);
}
