#ifndef UNK_RELPTRCALLS_H
#define UNK_RELPTRCALLS_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_RelTarget;

// A self-relative pointer: 0 = null, else the address of this field plus the offset.
struct Unk_RelPtr {
    s32 m_off;

    Unk_RelTarget *Get() {
        if (m_off)
            return (Unk_RelTarget *)((u8 *)this + m_off);
        return 0;
    }
};

struct Unk_RelTargetRef {
    Unk_RelTarget *m_target;
};

void sub_00149BE0(Unk_RelTargetRef *r);
void sub_00310710(Unk_RelTargetRef *r);
void sub_0030E580(Unk_RelTargetRef *r);

struct Unk_RelHolder08 {
    u8 unk_00[8];
    Unk_RelPtr m_rel;
    u8 unk_0c[0x20];
    u32 m_2c;

    void Call();
};

struct Unk_RelHolderPtr {
    struct Inner {
        u8 unk_00[0x28];
        Unk_RelPtr m_rel;
    };
    struct Inner2 {
        u8 unk_00[0xc4];
        Unk_RelPtr m_rel;
    };
    Inner *m_inner;
    void Call28();
};

struct Unk_RelHolderPtrC4 {
    struct Inner2 {
        u8 unk_00[0xc4];
        Unk_RelPtr m_rel;
    };
    Inner2 *m_inner;
    void CallC4();
};

#endif
