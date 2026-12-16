#ifndef HOIST_IRSESSIONHOLDER_H
#define HOIST_IRSESSIONHOLDER_H

#include "types.h"

namespace netapp {
namespace ir {
struct IrSessionHolder {
    u32 m_00;
    void* m_session; // +0x04
};
}
}

#endif
