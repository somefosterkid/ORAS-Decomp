//@flags: fpregNoai
//! 0x001F0848 sub_main_001F0848
#include "types.h"
#include "main/Unk_NexLockSet.h"
extern "C" void sub_main_00133948(Unk_NexRefObject *object, s32 reason);
static inline Unk_NexMutexSet *GetSet() {
    Unk_NexMutexOwner *owner = sub_main_0017F058();
    Unk_NexMutexSet *set = 0;
    if (owner != 0) {
        set = owner->m_c;
    }
    return set;
}
static inline s32 Add(s32 *p, s32 v) { s32 n; do { n = (s32)__ldrex(p) + v; } while (__strex(n, p) != 0); return n; }
static inline s32 Dec(s32 *p) { s32 d = -1; return Add(p, d); }
static inline bool First(u8 *flag) { if (*flag == 0) { *flag = 1; return true; } return false; }
static inline void Release(Unk_NexRefObject *o) {
    s32 left = Dec(&o->m_4);
    if (left == 0) { if (First(&o->m_8)) { o->Destroy(); } }
}
static inline void SetResult(Unk_NexCallResult *d, const Unk_NexCallResult &r) { *d = r; }
static inline void Done(Unk_NexCall *c, Unk_NexCallResult r) {
    c->OnTime(c->m_60);
    SetResult(&c->m_7c, r);
    sub_main_00133948(c, 3);
    Release(c);
}

extern "C" void sub_main_001F0848(s32 a0, Unk_NexCallResult result, Unk_NexCall **call) {
    Unk_NexMutexLock lock(GetSet()->m_58);
    if ((*call)->m_22 == 2) { Done(*call, result); }
}
