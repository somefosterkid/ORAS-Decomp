#ifndef HOIST_ENTRYHOLDER_H
#define HOIST_ENTRYHOLDER_H

#include "types.h"

namespace netapp {
struct EntryHolder {
    u8 m_pad0[0x38];
    void* m_mgr;                // +0x38

    void MarkItemFlags(u8* item);
};
}

#endif
