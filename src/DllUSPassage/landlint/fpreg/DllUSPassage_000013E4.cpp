//@flags: fpreg
//! DllUSPassage:0x000013E4 _ZN14Unk_PassageSeqC1EP14Unk_PassageArg
#include "types.h"
#include "DllUSPassage/Unk_PassageSeq.h"

extern "C" const char data_DllUSPassage_00003009[];

Unk_PassageSeq::Unk_PassageSeq(Unk_PassageArg *arg)
    : Unk_iface_field_FieldUniqueSequence(arg), m_8(arg), m_14(0), m_1d(0), m_ac(0.0f)
{
    m_c = m_8->m_04;
    m_10 = m_8->m_10;
    m_18 = new (m_c) Unk_Pokecen_Object(m_c, m_10, 0x40, data_DllUSPassage_00003009, 8);
    m_70 = 45.0f;
    m_74 = 120.0f;
    m_1c = 0;
    switch (m_8->m_f0) {
    case 0x167:
        m_1c = 1;
        break;
    case 0x168:
        m_1c = 2;
        break;
    case 0x169:
        m_1c = 3;
        break;
    }
}
