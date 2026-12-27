//@flags: fpregNoai
//! 0x001F0914 sub_main_001F0914
#include "types.h"
#include "main/Unk_NexLockSet.h"

extern "C" void sub_main_00133948(Unk_NexRefObject *object, s32 reason);

static __forceinline Unk_NexMutexSet *GetSet() {
    Unk_NexMutexOwner *owner = sub_main_0017F058();
    Unk_NexMutexSet *set = 0;
    if (owner != 0) {
        set = owner->m_c;
    }
    return set;
}

static __forceinline void Release(Unk_NexRefObject *o) {
    if (AtomicDec(&o->m_4) == 0 && !o->m_8) {
        o->m_8 = 1;
        o->Destroy();
    }
}
extern "C" void sub_main_001F0914(s32 a0, s32 a1, s32 a2, s32 a3, Unk_NexRefObject **object) {
    Unk_NexMutexLock lock(GetSet()->m_58);
    Unk_NexRefObject *o = *object;
    sub_main_00133948(o, 3);
    Release(o);
}
