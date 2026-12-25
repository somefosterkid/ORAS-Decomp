#ifndef UNK_RELPTRCALLS_H
#define UNK_RELPTRCALLS_H

#include "types.h"
#include "nw_gfx_ResPtr.h"

// The classes and their fields are guesses.
struct Unk_RelTarget {
    u32 m_TypeInfo;   // the kind bit (0x80000000 / 0x40000000, code.bin 0x0030F25C)
};

// A self-relative pointer: 0 = null, else the address of this field plus the offset.
struct Unk_RelPtr {
    s32 m_off;

    Unk_RelTarget *Get() {
        if (m_off)
            return (Unk_RelTarget *)((u8 *)this + m_off);
        return 0;
    }
    // the same value with the null taken by const reference (g6t921): armcc keeps that null in a register of its
    // own (the game's moveq rX, rZero selects; see nw::gfx::ResOffsetOr)
    Unk_RelTarget *GetOr(Unk_RelTarget *const &none) {
        return m_off != 0 ? (Unk_RelTarget *)((u8 *)this + m_off) : none;
    }
    Unk_RelTarget *Ptr() { return GetOr(0); }
    // the same value as a handle, empty from its default constructor (g6t3696): the game's own form in most lookups
    nw::gfx::ResRef<Unk_RelTarget> Ref() { return nw::gfx::ResOffsetRef<Unk_RelTarget>(&m_off); }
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
