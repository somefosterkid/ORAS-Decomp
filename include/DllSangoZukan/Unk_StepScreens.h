#ifndef DLLSANGOZUKAN_UNK_STEPSCREENS_H
#define DLLSANGOZUKAN_UNK_STEPSCREENS_H

#include "types.h"

// DllSangoZukan screen objects whose step function sets a field and advances the twelve-step
// index at +4. Names guessed; only the offsets are the game's.

struct Unk_StepFlagTarget {  // object whose bit 0 at +0xB7 is cleared
    u8 unk_0[0xB7];
    u8 m_flags;
};

class Unk_StepClearFlag {
public:
    virtual ~Unk_StepClearFlag();
    u8 m_index;
    u8 unk_5[0x2B];
    Unk_StepFlagTarget* m_target;  // +0x30
};

class Unk_StepClear50 {
public:
    virtual ~Unk_StepClear50();
    u8 m_index;
    u8 unk_5[0x4B];
    u32 m_value;  // +0x50
};

class Unk_StepClear13C {
public:
    virtual ~Unk_StepClear13C();
    u8 m_index;
    u8 unk_5[0x137];
    u32 m_value;  // +0x13C
};

struct Unk_StepMarkerBlock {
    u8 unk_0[0x31];
    u8 m_marker;  // +0x31
};

struct Unk_StepMarkerOwner {
    u8 unk_0[0x1C];
    Unk_StepMarkerBlock* m_block;  // +0x1C
};

class Unk_StepMarker284 {
public:
    virtual ~Unk_StepMarker284();
    u8 m_index;
    u8 unk_5[0x27F];
    Unk_StepMarkerOwner* m_owner;  // +0x284
    u8 unk_288[0x70];
    u32 m_value;  // +0x2F8
};

class Unk_StepMarker18 {
public:
    virtual ~Unk_StepMarker18();
    u8 m_index;
    u8 unk_5[0x13];
    Unk_StepMarkerOwner* m_owner;  // +0x18
    u8 unk_1C[0x640];
    u32 m_value;  // +0x65C
};

class Unk_StepCall1C {
public:
    virtual ~Unk_StepCall1C();
    u8 m_index;
    u8 unk_5[0x17];
    void* m_target;  // +0x1C
};

class Unk_StepCall20 {
public:
    virtual ~Unk_StepCall20();
    u8 m_index;
    u8 unk_5[0x1B];
    void* m_target;  // +0x20
};

#endif
