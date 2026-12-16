#ifndef HOIST_LISTNODE_H
#define HOIST_LISTNODE_H

#include "types.h"

namespace nn {
namespace nex {
struct ListNode {
    ListNode* m_next;
    ListNode* m_prev;
};
}
}

#endif
