#ifndef INCLUDE_DLLFIELD_FIELDAACA8_H
#define INCLUDE_DLLFIELD_FIELDAACA8_H
#include "types.h"
struct Unk_DllField_MsgFont_00054308;
#include "DllField/Unk_DllField_vtable_0010A998_4.h"

struct Unk_DllField_AACA8_Values {
    u16 m_00;
    u16 m_02;
    u8 m_04;
};

// the same bytes as DllField:0x000A9D34 reads them: a name, then its figures
struct Unk_DllField_AACA8_Trainer {
    u8 m_name[0x1a];
    u16 m_1a;
    u8 m_1c;
    u8 m_1d;
    u8 m_1e;
};

struct Unk_DllField_AACA8_Args {
    u8 unk_00[0x10];
    u8 m_10[0x1d];
    u8 m_2d;
    u8 unk_2e[2];
    union {  // one record per message type
        Unk_DllField_AACA8_Values m_30;
        Unk_DllField_AACA8_Trainer m_30trainer;
    };
};

#endif
