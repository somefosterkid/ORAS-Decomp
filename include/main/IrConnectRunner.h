#ifndef HOIST_IRCONNECTRUNNER_H
#define HOIST_IRCONNECTRUNNER_H

#include "types.h"

namespace netapp {
namespace ir {
struct IrConnectRunner {
    u8 m_pad0[4];
    u8 m_state;         // +0x04 (5 = sending, 6 = ready, 7 = syncing, 8 = closing)
    u8 m_pad5;
    u16 m_syncNo;       // +0x06
    u8 m_flag08;        // +0x08
    u8 m_pad9[0x0B];
    void* m_sendPtr;    // +0x14
    u32 m_sendSize;     // +0x18
    u8 m_pad1C[0x0C];
    void* m_netGame;    // +0x28

    bool StartSend(void* ptr, u32 size, u8 flag, u16 syncNo);
    bool Close();
    bool StartTimingSync(u16 syncNo);
    bool ForceClose();
};
}
}

#endif
