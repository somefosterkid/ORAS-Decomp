#ifndef HOIST_INTRUSIVELIST_H
#define HOIST_INTRUSIVELIST_H

#include "types.h"
#include "main/ListNode.h"

namespace nn {
namespace nex {
struct IntrusiveList {
    u32 m_size;      // +0x00
    ListNode m_head; // +0x04

    void InitA();
    void InitB();
};
}
}

#endif
