#ifndef MAIN_UNK_MAIN_0044C9FC_OBJ_H
#define MAIN_UNK_MAIN_0044C9FC_OBJ_H

#include "types.h"

// The object of sub_main_0044C9FC / 0044D24C / 0044EA54 (address names: no RTTI); only what they load.
struct Unk_main_0044C9FC_Source {
    u8 m_00[0xC];
    u16 m_0C;
};
struct Unk_main_0044C9FC_Kind {
    u8 m_00[8];
    u16 m_08;
};
struct Unk_main_0044C9FC_Obj {
    u8 m_00[4];
    Unk_main_0044C9FC_Source *m_04;
    Unk_main_0044C9FC_Kind *m_08;
};

#endif
