#ifndef UNK_MAIN_RECORDSET_001EAC2C_H
#define UNK_MAIN_RECORDSET_001EAC2C_H
#include "types.h"

extern "C" void sub_00126174(...);

struct Unk_main_Record_001EAC2C {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 unk_7[0x80E4 - 7];
};

struct Unk_main_RecordSet_001EAC2C {
    u8 unk_0[0x10];
    Unk_main_Record_001EAC2C m_records[0x20];
    u8 m_kinds[0x20];

    u8 Kind(u32 i) const {
        if (i >= 0x20) {
            sub_00126174(0, 0, 0);
            return m_kinds[0];
        }
        return m_kinds[i];
    }

    const u8 &KindRef(u32 i) const {
        if (i >= 0x20) {
            sub_00126174(0, 0, 0);
            return m_kinds[0];
        }
        return m_kinds[i];
    }

    const Unk_main_Record_001EAC2C &Record(u32 i) const {
        if (i >= 0x20) {
            sub_00126174(0, 0, 0);
            return m_records[0];
        }
        return m_records[i];
    }
};
#endif
