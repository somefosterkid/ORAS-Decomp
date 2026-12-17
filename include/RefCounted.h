#ifndef REFCOUNTED_H
#define REFCOUNTED_H

#include "types.h"
#include "InlineAtomic.h"

// Intrusive reference-counted object of the shared-pointer blocks (g6t623): vptr, +4 reference count,
// +8 "already disposed" flag. The last release disposes exactly once through virtual slot 1 (slot 0 is the destroy hook).
// Release() is the sequence armcc emits as ldrex/add/strex loop, cmp #0, ldrbeq flag, strb #1, vtbl[1] tail call.
class RefCounted {
public:
    virtual void Destroy();
    virtual void Dispose();

    void AddRef() { AtomicInc(&mRefs); }
    void Release() {
        s32 n = AtomicDec(&mRefs);
        if (n == 0 && !mDisposed) {
            mDisposed = true;
            Dispose();
        }
    }

    s32 mRefs;
    u8 mDisposed;
};

#endif
