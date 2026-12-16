#ifndef HOIST_PSSPROFILE_H
#define HOIST_PSSPROFILE_H

#include "types.h"

namespace netapp {
namespace pss {
struct PssProfile {
    u32 m_flags;                // +0x00
    u8 m_pad4[0x64];
    unsigned long long m_uid;   // +0x68
    u32 m_words[10];            // +0x70..+0x94
    u8 m_pad98[0x30];
    u32 m_statusFlags;          // +0xC8

    unsigned long long GetUid() const;
    u32 GetTopFlag() const;
    void SetUid(unsigned long long uid);
    void ClearWords();
    void ClearMidFlags();
    void SetFlag80();
    void SetBit6();
};
}
}

#endif
