#ifndef DLLFIELD_FIELDWALK_H
#define DLLFIELD_FIELDWALK_H

#include "types.h"
#include "DllField/FieldPoint.h"
#include "DllField/Unk_0008C078.h"
#include "DllField/FieldHeap.h"

// Types of DllField:0x0005A00C (walk a figure cell by cell from one grid point to another).
struct FieldWalkArgs {
    u32 m_0;
    u32 m_id;       // +0x4
    s32 m_toX;      // +0x8
    u32 m_c;
    s32 m_toY;      // +0x10
    s32 m_fromX;    // +0x14
    u32 m_18;
    s32 m_fromY;    // +0x1c
    u32 m_20;
    s32 m_24;
    s32 m_28;
};

struct FieldWalkWorld {
    u8 unk_0[0x90];
    struct FieldWalkOwner* m_90;
};

struct FieldWalkOwner {
    u8 unk_0[0x1c];
    u16 m_1c;
};

struct FieldWalkHost {
    u8 unk_0[0x44];
    FieldWalkWorld* m_world;  // +0x44
};

// Unk_0008C078 with the field read here.
struct FieldWalkRoot : public Unk_0008C078 {
    u8 unk_64[0x10c - 0x64];
    u32 m_10c;
};

struct FieldWalkSub {
    u8 unk_0[0x48];
    FieldWalkRoot* m_48;
};

struct FieldWalkEntry {
    u8 unk_0[0xc];
    FieldWalkSub* m_c;
};

struct FieldWalkStep;

#endif
