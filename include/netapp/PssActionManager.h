#ifndef NETAPP_PSSACTIONMANAGER_H
#define NETAPP_PSSACTIONMANAGER_H

#include "types.h"

namespace netapp {
namespace pss {

// An owned helper object: slot 1 (and slot 3 for one of them) releases it.
class PssOwned {
public:
    virtual void vf0();
    virtual void Release();
    virtual void vf2();
    virtual void ReleaseAlt();
};

// Class, field, and method names are guesses; offsets are the game's (vtable 005E0364).
class PssActionManager {
public:
    PssActionManager();
    virtual ~PssActionManager();

    void StartAction();
    void ClearReady();
    void StopAction();
    void SetFlagE082(u8 val);
    void Finalize();

    PssOwned *m_04;
    PssOwned *m_08;
    PssOwned *m_0c;
    void *m_10;
    void *m_14;
    u8 m_data[0x44];      // +0x18
    u8 m_active;          // +0x5C
    u8 m_pad5D[3];
    u8 m_enabled;         // +0x60
    u8 m_pad61[0xE00F];
    PssOwned *m_target;   // +0xE070
    u8 m_padE074[4];
    unsigned long long m_E078;
    u8 m_state;           // +0xE080
    u8 m_flagE081;
    u8 m_flagE082;
    u8 m_flagE083;
    u8 m_ready;           // +0xE084
};

} // namespace pss
} // namespace netapp

#endif
