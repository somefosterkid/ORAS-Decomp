#ifndef UNK_MAIN_CLS_003989B0_H
#define UNK_MAIN_CLS_003989B0_H

#include "types.h"

// Class unknown (no RTTI); a table of 340-byte records. Names are guesses.
struct Unk_main_cls_003989B0_Record {
    u8 m_unk0[0x20];
    u16 m_field20;
    u8 m_unk22[340 - 0x22];
};

class Unk_main_cls_003989B0 {
public:
    u8 m_unk0[0x30];
    Unk_main_cls_003989B0_Record* m_records;

    void SetRecordField20(s32 index, u16 value);  // code.bin:003989B0
};

#endif
