#ifndef INCLUDE_MAIN_UNK_MAIN_LOCKEDOBJ58_H
#define INCLUDE_MAIN_UNK_MAIN_LOCKEDOBJ58_H
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
// An object guarded by the mutex at +0x58 (what a heap of vtable 005DE4AC points at with +0x1c). Names are guesses.
struct Unk_main_LockedObj58 {
    virtual void vf0();  // slot 0
    u8 unk_4[0x14];
    struct Unk_main_Sub18 { u8 m_0[0x40]; } m_18;  // +0x18
    nn::nex::RecursiveMutex m_58;
    s32 IsKind(s32 kind);  // inlined by the linker (removed/Unk_main_LockedObj58.cpp)
    s32 Free(void *p, s32 kind);  // inlined by the linker (removed/Unk_main_LockedObj58.cpp)
};
#endif
