#ifndef INCLUDE_UNK_SUB_00170DE0_ARG0_H
#define INCLUDE_UNK_SUB_00170DE0_ARG0_H
#include "types.h"
struct Unk_sub_00170DE0_Arg0 {
    u8 pad_0[0x10];
    u8 m_10;
};
extern "C" void sub_main_0017E9BC(u8 *lock);
extern "C" void sub_main_0017EA10(u8 *lock);
// holds the lock for the lifetime of the object
struct Unk_sub_00170DE0_Lock {
    u8 *m_lock;
    s8 m_locked;
    Unk_sub_00170DE0_Lock(u8 *lock) : m_lock(lock), m_locked(1) { sub_main_0017E9BC(m_lock); }
    ~Unk_sub_00170DE0_Lock() { if (m_locked) sub_main_0017EA10(m_lock); }
};
#endif
