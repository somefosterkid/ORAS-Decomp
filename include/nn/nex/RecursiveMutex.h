#ifndef NN_NEX_RECURSIVEMUTEX_H
#define NN_NEX_RECURSIVEMUTEX_H

#include "types.h"

namespace nn {
namespace nex {

// Names are guesses; offsets are the game's.
struct RecursiveMutex {
    u32 m_lockObj;     // +0x00
    void* m_owner;     // +0x04
    u32 m_lockCount;   // +0x08

    void Unlock();
};

} // namespace nex
} // namespace nn

// code.bin 0x00160294: takes the mutex
extern "C" void sub_00160294(nn::nex::RecursiveMutex* mutex);
extern nn::nex::RecursiveMutex data_0066E880;

#endif
