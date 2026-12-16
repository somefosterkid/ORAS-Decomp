#ifndef HOIST_UNK_004CEF24_H
#define HOIST_UNK_004CEF24_H

#include "types.h"
#include "main/Unk_004CEF24_Part.h"

class Unk_004CEF24 {
    u8 unk_0[0x2C];
    Unk_004CEF24_Part m_part;
public:
    Unk_004CEF24_Part* sub_004CEF24();
};

#endif
