#ifndef HOIST_NEXRATINGCLIENT_H
#define HOIST_NEXRATINGCLIENT_H

#include "types.h"

namespace netapp {
namespace rating {
struct NexRatingClient {
    void* m_vtable;       // +0x00
    void* m_listeners[4]; // +0x04..+0x13

    bool AddListener(void* listener);
    void RemoveListener(void* listener);
};
}
}

#endif
