#ifndef HOIST_SOUNDDATAMANAGERTHREAD_H
#define HOIST_SOUNDDATAMANAGERTHREAD_H

#include "types.h"

namespace gfl {
namespace snd {
struct SoundDataManagerThread {
    u8 m_pad4[0x3B]; // vptr at +0x00
    u8 m_stopping;   // +0x3F

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual u32 PollStatus(); // +0x14

    void WaitStop();
};
}
}

#endif
