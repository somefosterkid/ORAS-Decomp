#ifndef DLLFIELD_FIELDWARPMSG_H
#define DLLFIELD_FIELDWARPMSG_H

#include "types.h"

// Objects walked by DllField:0x000512B4; only the offsets are the game's.
struct FieldWarpTable {
    u8 unk_0[0x10];
    u32 m_10;
};

struct FieldWarpOwner {
    u8 unk_0[0x90];
    FieldWarpTable* m_90;
};

struct FieldWarpHost {
    u8 unk_0[0x44];
    FieldWarpOwner* m_44;
};

struct FieldWarpList;

struct FieldWarpState {
    u8 unk_0[0x48];
    FieldWarpList* m_48;
};

struct FieldWarpSys {
    u8 unk_0[0xc];
    FieldWarpState* m_c;
};

struct FieldWarpActor {
    u8 unk_0[0x224];
    s32 m_224;
};

struct FieldWarpCursor;

struct FieldWarpArgs {
    u32 m_0;
    u32 m_4;
};

#endif
