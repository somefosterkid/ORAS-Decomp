#ifndef HOIST_BEACONCALLHOLDER_H
#define HOIST_BEACONCALLHOLDER_H

#include "types.h"

struct BeaconCallCtx;

namespace netapp {
namespace beacon {
struct BeaconCallHolder {
    u8 m_pad0[0x15];
    u8 m_active;          // +0x15
    u8 m_pad16[2];
    BeaconCallCtx* m_ctx; // +0x18

    bool CancelPending();
};
}
}

#endif
