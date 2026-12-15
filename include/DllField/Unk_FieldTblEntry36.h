#ifndef UNK_FIELDTBLENTRY36_H
#define UNK_FIELDTBLENTRY36_H

#include "types.h"

// An entry of a 36-byte table in the module's data (only the first word is read here).
struct Unk_FieldTblEntry36 {
    u32 m_0;
    u8 m_unk04[32];
};

#endif
