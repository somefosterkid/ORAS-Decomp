#ifndef UNK_MAIN_0044353C_H
#define UNK_MAIN_0044353C_H

#include "types.h"

// The objects sub_main_0044353C reaches: two selector bytes deep inside a save-like record.
struct Unk_main_0044353C_Sel {
    u8 _00[0x34];
    u8 m_34;
    u8 m_35;

    u8 GetKind() const { return m_34; }
    u8 GetSub() const { return m_35; }
};

struct Unk_main_0044353C_Big {
    u8 _00000[0x129A0];
    Unk_main_0044353C_Sel m_129A0;
};

struct Unk_main_0044353C_Holder {
    Unk_main_0044353C_Big *m_00;
};

struct Unk_main_0044353C_Root {
    u8 _00[0x1C];
    Unk_main_0044353C_Holder *m_1C;

    Unk_main_0044353C_Sel *GetSel() { return &m_1C->m_00->m_129A0; }
};

#endif
