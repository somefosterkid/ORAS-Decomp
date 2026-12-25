#ifndef HOIST_UNK_004CEF2C_H
#define HOIST_UNK_004CEF2C_H

#include "types.h"
#include "main/Unk_001F6628.h"
#include "main/Unk_004CEF2C_Part.h"

class Unk_004CEF2C : public Unk_001F6628 {
    u8 unk_8[0x4];
    Unk_004CEF2C_Part m_part;
public:
    Unk_004CEF2C_Part* sub_004CEF2C();
};

#endif
