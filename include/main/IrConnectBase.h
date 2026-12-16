#ifndef HOIST_IRCONNECTBASE_H
#define HOIST_IRCONNECTBASE_H

#include "types.h"

struct IrSessionHolder;

namespace netapp {
namespace ir {
struct IrConnectBase {
    u8 m_pad0[9];
    u8 m_disconnecting;        // +0x09
    u8 m_padA[0x0A];
    void* m_sendBuf;           // +0x14
    u32 m_sendSize;            // +0x18
    u8 m_pad1C[8];
    IrSessionHolder* m_holder; // +0x24
    void* m_listener;          // +0x28
    void* m_extraListener;     // +0x2C

    bool IsNotConnected() const;
    void SetListener(void* listener);
    bool SetSendData(void* buf, u32 size);
    bool Cancel();
    void* GetListener() const;
    bool IsNotConnectedAlt() const;
    void SetExtraListener(void* listener);
};
}
}

#endif
