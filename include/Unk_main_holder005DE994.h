#ifndef UNK_MAIN_HOLDER005DE994_H
#define UNK_MAIN_HOLDER005DE994_H

#include "types.h"
#include "Unk_main_vtable_005DEB54.h"

extern "C" void sub_main_003BB2CC(u32 *);
extern "C" void sub_main_003BB2F4(u32 *);
extern const u32 data_005DE994[];

// Scoped use of a lock word (sub_003BB2CC takes it, sub_003BB2F4 releases it).
struct Unk_main_lock003BB2CC {
    u32 *m_p;
    Unk_main_lock003BB2CC(u32 *p) : m_p(p) { sub_main_003BB2CC(p); }
    ~Unk_main_lock003BB2CC() { sub_main_003BB2F4(m_p); }
};

// The 0x20-byte stack object of Unk_main_vtable_005DEA20 slots 3 and 7: a request
// (vtable 005DE994 and one word of the source object) followed by its 64-bit result.
// +0x8 and +0x18 are never touched by these two callers.
struct Unk_main_holder005DE994 {
    const u32 *vtable;  // +0x0
    u32 m_4;            // +0x4
    u32 m_8[2];         // +0x8
    u64 result;         // +0x10
    u64 m_18;           // +0x18
    Unk_main_holder005DE994 *Init(Unk_main_vtable_005DEB54 *p) {
        p->vf2();
        vtable = data_005DE994;
        m_4 = p->m_4;
        return this;
    }
};

#endif
