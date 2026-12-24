#ifndef NN_OS_CRITICALSECTION_H
#define NN_OS_CRITICALSECTION_H
#include "types.h"
namespace nn {
namespace os {
// CTR SDK user-mode critical section (three words); Finalize marks it finalized (lock count -1).
class CriticalSection {
public:
    __forceinline void Finalize() { m_lockCount = -1; }
    s32 m_counter;   // +0x0
    u32 m_threadTag; // +0x4
    s32 m_lockCount; // +0x8
};
} // namespace os
} // namespace nn
#endif
