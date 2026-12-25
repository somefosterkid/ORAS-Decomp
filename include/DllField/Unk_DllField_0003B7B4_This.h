#ifndef UNK_DLLFIELD_0003B7B4_THIS_H
#define UNK_DLLFIELD_0003B7B4_THIS_H

#include "DllField/Unk_DllField_0003B7B4.h"

struct Unk_DllField_0003B7B4_This {
    u8 unk_0[0x40];
    u8 *m_40;  // entries, m_4C bytes each
    u8 unk_44[0x4];
    u8 m_48;  // number of entries
    u8 unk_49[0x3];
    u16 m_4C;  // entry stride
    u8 unk_4E[0x102];
    Vec3 m_150;
    Vec3 m_15C;  // rotation, radians
    u8 unk_168[0x64];
    bool m_1CC;
    u8 unk_1CD[0x3];
    Unk_sub_main_004CCFD8_Arg0 m_1D0;
    u8 unk_30C[0x40];
    Unk_DllField_0003B7B4_Model m_34C;
    Unk_DllField_0003B7B4_Owner *m_4C8;
    s16 m_4CC;
    bool m_4CE;

    Unk_DllField_0003B7B4_Entry *GetEntry(s32 index) const
    {
        if (index >= m_48) {
            return reinterpret_cast<Unk_DllField_0003B7B4_Entry *>(m_40);
        }
        return reinterpret_cast<Unk_DllField_0003B7B4_Entry *>(m_40 + index * m_4C);
    }
};

#endif
