#ifndef INCLUDE_UNK_SUB_0010F3C4_H
#define INCLUDE_UNK_SUB_0010F3C4_H
#include "types.h"
// 8-byte time value that sub_main_00178848 returns through a hidden pointer
struct Unk_Tick_00178848 {
    u64 m_0;
};
struct Unk_Mutex_0017E9BC {
    u8 unk_0[0x40];
};
struct Unk_Queue_001232A4 {
    u8 unk_0[0xa8];
};
class Unk_Lockable_0010F3C4 {
public:
    virtual ~Unk_Lockable_0010F3C4();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_Entry_0010F3C4 {
    u8 unk_0[0x10];
    Unk_Tick_00178848 m_10;
};
struct Unk_Node_0010F3C4 {
    u8 unk_0[8];
    Unk_Entry_0010F3C4 *m_8;
};
struct Unk_sub_0010F3C4 {
    u8 unk_0[0x10];
    Unk_Queue_001232A4 m_10;
    Unk_Mutex_0017E9BC m_b8;
    s32 m_f8;
    u8 unk_fc[0x24];
    Unk_Node_0010F3C4 *m_120;
    s32 m_124;
    u8 unk_128[0xa4];
    Unk_Lockable_0010F3C4 *Lockable() { return reinterpret_cast<Unk_Lockable_0010F3C4 *>(&m_1cc); }
    struct Storage {
        void *m_0;
    } m_1cc;
};
extern "C" void sub_main_0017E9BC(Unk_Mutex_0017E9BC *mutex);
extern "C" void sub_main_0017EA10(Unk_Mutex_0017E9BC *mutex);
class Unk_ScopedMutex_0017E9BC {
public:
    Unk_ScopedMutex_0017E9BC(Unk_Mutex_0017E9BC &mutex) : m_0(mutex), m_4(1) { sub_main_0017E9BC(&m_0); }
    ~Unk_ScopedMutex_0017E9BC() {
        if (m_4) {
            sub_main_0017EA10(&m_0);
        }
    }
private:
    Unk_Mutex_0017E9BC &m_0;
    s8 m_4;
};
class Unk_ScopedLock_0010F3C4 {
public:
    Unk_ScopedLock_0010F3C4(Unk_Lockable_0010F3C4 &lock) : m_0(lock) { m_0.vf2(); }
    ~Unk_ScopedLock_0010F3C4() { m_0.vf3(); }
private:
    Unk_Lockable_0010F3C4 &m_0;
};
#endif
