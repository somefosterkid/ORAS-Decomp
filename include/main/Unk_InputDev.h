#ifndef UNK_INPUTDEV_H
#define UNK_INPUTDEV_H

#include "types.h"

// Input device wrapper seen through the same accessor shape for several record types:
// the record in use is chosen by two flags (m_unk1c: live one, else m_unk1d picks one of two more).
template <class T>
struct Unk_InputDev {
    u8 m_pad00[0x1c];
    bool m_unk1c;
    bool m_unk1d;
    u8 m_pad1e[0x12];
    T *m_unk30;
    T *m_unk34;
    u8 m_pad38[0xc];
    T *m_unk44;

    T *Cur() const {
        if (!m_unk1c) {
            return m_unk34;
        }
        if (!m_unk1d) {
            return m_unk44;
        }
        return m_unk30;
    }
};

// two 16-bit coordinates, then the same pair of an earlier sample
struct Unk_InputPoint {
    u16 m_x;
    u16 m_y;
    u16 m_prevX;
    u16 m_prevY;
};

// four-word button/status record (a short run of them in a row)
struct Unk_InputWords {
    u32 m_unk00;
    u32 m_unk04;
    u32 m_unk08;
    u32 m_unk0c;
};

// the same record read byte-wise
struct Unk_InputBytes {
    u32 m_unk00;
    u32 m_unk04;
    s8 m_unk08;
    s8 m_unk09;
    s8 m_unk0a;
};

#endif
