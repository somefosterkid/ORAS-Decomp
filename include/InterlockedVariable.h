#ifndef INTERLOCKEDVARIABLE_H
#define INTERLOCKEDVARIABLE_H

#include "types.h"

// Atomic exchange: the exclusive-access loop (ldrex, strex, cmp #0, bne) the SDK's interlocked variables inline when
// they write a value; returns the old one. The host build uses the compiler's atomic builtin with the same meaning.
#if defined(__ARMCC_VERSION) || defined(__CC_ARM)
inline s32 AtomicExchange(s32 *p, s32 v) {
    s32 old;
    s32 failed;
    do {
        old = __ldrex(p);
        failed = __strex(v, p);
    } while (failed != 0);
    return old;
}
inline s64 AtomicExchange(s64 *p, s32 v) {
    s64 wide = v;
    s64 old;
    s32 failed;
    do {
        old = __ldrexd(p);
        failed = __strexd(wide, p);
    } while (failed != 0);
    return old;
}
#else
inline s32 AtomicExchange(s32 *p, s32 v) {
    return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST);
}
inline s64 AtomicExchange(s64 *p, s32 v) {
    return __atomic_exchange_n(p, static_cast<s64>(v), __ATOMIC_SEQ_CST);
}
#endif

// A variable other threads or processes read, written with an atomic exchange (name from the SDK's public API).
template <typename T>
struct InterlockedVariable {
    T m_value;
    InterlockedVariable(const T &v) : m_value(v) {}
    void Write(s32 v) { AtomicExchange(&m_value, v); }
};

#endif
