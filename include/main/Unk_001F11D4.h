#ifndef MAIN_UNK_001F11D4_H
#define MAIN_UNK_001F11D4_H

#include "../types.h"
#include "../proto/sub_0016035C.h"

extern "C" void sub_00160294(void *mutex);

// State behind the lock data_0066E1A8
struct Unk_001F11D4State {
    u32 m_0;
    s32 m_4;
};

// an SDK result word: the top bit marks a failure
class Unk_001F11D4Result {
public:
    __forceinline Unk_001F11D4Result(u32 value) : m_value(value) {}
    __forceinline bool IsFailure() const {
        union {
            u32 w;
            struct {
                u32 low : 31;
                u32 failed : 1;
            } b;
        } bits;
        bits.w = m_value;
        return bits.b.failed;
    }

private:
    u32 m_value;
};

extern u32 data_0066E1A8;
extern Unk_001F11D4State data_00616DD0;

class Unk_001F11D4ScopedLock {
public:
    __forceinline Unk_001F11D4ScopedLock(void *mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    __forceinline ~Unk_001F11D4ScopedLock() { sub_0016035C(m_mutex); }

private:
    void *m_mutex;
};

#endif
