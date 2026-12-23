#ifndef MAIN_UNK_MAIN_HEAPLOCK_004D433C_H
#define MAIN_UNK_MAIN_HEAPLOCK_004D433C_H
#include "types.h"
extern "C" s32 sub_main_003B81F4(u8 *);
extern "C" s32 sub_main_003B82E0(u8 *);
// Scoped lock: does nothing when constructed with a null lock.
class Unk_main_HeapLock_004D433C {
    u8 *m_lock;
public:
    __forceinline Unk_main_HeapLock_004D433C(u8 *lock, bool enable) : m_lock(0) {
        if (enable) {
            m_lock = lock;
            sub_main_003B81F4(m_lock);
        }
    }
    __forceinline ~Unk_main_HeapLock_004D433C() {
        if (m_lock != 0) {
            sub_main_003B82E0(m_lock);
        }
    }
};
#endif
