#ifndef HOIST_WIFICONNECTRUNNER_H
#define HOIST_WIFICONNECTRUNNER_H

#include "types.h"

namespace netapp {
namespace wifi {
struct WifiConnectRunner {
    u8 m_pad0[0x0D];
    u8 m_hasError;            // +0x0D
    u8 m_pad0E[3];
    u8 m_flag11;              // +0x11
    u8 m_flag12;              // +0x12
    u8 m_pad13[9];
    u32 m_errorCode;          // +0x1C
    unsigned long long m_20;  // +0x20
    u8 m_pad28[0x24];
    u8 m_flag4C;              // +0x4C

    void SetFlag4C();
    void SetError0(u32 unused, u32 err);
    void SetFlag11();
    void SetError1(u32 unused, u32 err);
    void SetFlag12();
    void SetError2(u32 unused, u32 err);
    void SetTick20(unsigned long long tick);
};
}
}

#endif
