#ifndef HOIST_BEACONCALLCTX_H
#define HOIST_BEACONCALLCTX_H

#include "types.h"

namespace netapp {
namespace beacon {
struct BeaconCallCtx {
    u8 m_pad0[0x10];
    u8 m_state; // +0x10
};
}
}

#endif
