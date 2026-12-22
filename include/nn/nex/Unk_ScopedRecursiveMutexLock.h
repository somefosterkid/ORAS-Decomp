#ifndef NN_NEX_UNK_SCOPEDRECURSIVEMUTEXLOCK_H
#define NN_NEX_UNK_SCOPEDRECURSIVEMUTEXLOCK_H

#include "nn/nex/RecursiveMutex.h"

namespace nn {
namespace nex {

// Takes the mutex for the life of the object (the name is a guess).
struct Unk_ScopedRecursiveMutexLock {
    RecursiveMutex *m_mutex; // +0x00
    Unk_ScopedRecursiveMutexLock(RecursiveMutex *mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_ScopedRecursiveMutexLock() { m_mutex->Unlock(); }
};

} // namespace nex
} // namespace nn

#endif
