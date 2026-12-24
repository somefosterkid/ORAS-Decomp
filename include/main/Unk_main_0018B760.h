#ifndef G6_UNK_MAIN_0018B760_H
#define G6_UNK_MAIN_0018B760_H
#include "types.h"
extern "C" void sub_main_0017E9BC(struct Unk_main_0018B760_Lock *lock);
extern "C" void sub_main_0017EA10(struct Unk_main_0018B760_Lock *lock);
struct Unk_main_0018B760_Lock {
    u32 m_0;
};
struct Unk_main_0018B760_Work {
    u8 m_pad0[0x58];
    Unk_main_0018B760_Lock m_58;
    u8 m_pad5C[0x88 - 0x5C];
    Unk_main_0018B760_Lock m_88;
};
struct Unk_main_0018B760_Manager {
    u8 m_pad0[0xC];
    Unk_main_0018B760_Work *m_c;
};
class Unk_main_0018B760_ScopedLock {
public:
    explicit Unk_main_0018B760_ScopedLock(Unk_main_0018B760_Lock *lock) : m_lock(lock), m_locked(1)
    {
        sub_main_0017E9BC(m_lock);
    }
    ~Unk_main_0018B760_ScopedLock()
    {
        if (m_locked)
            sub_main_0017EA10(m_lock);
    }
private:
    Unk_main_0018B760_Lock *m_lock;
    s8 m_locked;
};
struct Unk_main_0018B760_Entry {
    u8 m_key;
    u32 m_value;
};
struct Unk_main_0018B760_Table {
    u8 m_pad0[0x8];
    Unk_main_0018B760_Entry *m_begin;
    Unk_main_0018B760_Entry *m_end;
};
#endif
