#ifndef DLLFIELD_FIELDLOAD5C9EC_H
#define DLLFIELD_FIELDLOAD5C9EC_H

#include "types.h"

// Objects walked by DllField:0x0005C9EC; only the offsets are the game's.
struct FieldLoadBank {
    u8 unk_0[0x1fff8];
    u32 m_ref[2];   // +0x1fff8
};

struct FieldLoadHolder {
    u8 unk_0[0x1c];
    FieldLoadBank** m_1c;
};

struct FieldLoadOwner {
    u32 m_0;
};

struct FieldLoadSys {
    u8 unk_0[0xc];
    FieldLoadHolder* m_c;     // +0xc
    u8 unk_10[0x1c - 0x10];
    FieldLoadOwner** m_1c;    // +0x1c
};

// Stack records filled by DllField 0x2F90 / 0x6B0 (a resource reference, its work area, the loader handle).
struct FieldLoadRef {
    u32 m_word[2];
};

struct FieldLoadWork {
    u32 m_word[8];
};

struct FieldLoadHandle {
    u32 m_word[5];
};

// The reference and the work area live in one stack record (ref at +0, work at +8).
struct FieldLoadSource {
    FieldLoadRef m_ref;
    FieldLoadWork m_work;
};

struct FieldLoadArgs {
    u32 m_0;
    u32 m_id;   // +0x4
};

#endif
