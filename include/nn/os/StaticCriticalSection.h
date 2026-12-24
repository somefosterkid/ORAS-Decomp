#ifndef NN_OS_STATICCRITICALSECTION_H
#define NN_OS_STATICCRITICALSECTION_H

#include "nn/os/CriticalSection.h"

// a critical section as a global object: built by the file's static initializer, its destructor is empty (name guessed)
class StaticCriticalSection : public nn::os::CriticalSection {
public:
    StaticCriticalSection()
    {
        m_counter = 0;
        m_threadTag = 0;
        m_lockCount = -1;
    }
    ~StaticCriticalSection();
};

#endif
