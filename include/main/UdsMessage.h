#ifndef HOIST_UDSMESSAGE_H
#define HOIST_UDSMESSAGE_H

#include "types.h"

namespace nn {
namespace pia {
namespace local {
struct UdsMessage {
    void* m_vtable;      // +0x00
    u8 m_frame[0x10];    // +0x04..+0x13
    u8 m_data[0x5CC];    // +0x14..+0x5DF (total 0x5DC bytes from +0x04)
    u16 m_payloadLen;    // +0x5E0
    u8 m_msgType;        // +0x5E2
    u8 m_subType;        // +0x5E3
    u16 m_srcNodeId;     // +0x5E4
    u16 m_dstNodeId;     // +0x5E6

    u16 ReadU16(u32 offset) const;
    u8* GetDataPtr(u32 offset);
    void SetData(const void* src, u16 len);
    u8 ReadU8(u32 offset) const;
};
}
}
}

#endif
