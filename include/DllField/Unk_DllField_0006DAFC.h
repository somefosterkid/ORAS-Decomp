#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0006DAFC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0006DAFC_H

#include "types.h"

struct FieldAnimTarget;
struct TownmapIconLayer;

// An icon waiting to be shown.
struct Unk_DllField_0006DAFC_Request {
    u8 m_0;  // pending
    s32 m_4;  // layout
    s32 m_8;  // pane
};

struct Unk_DllField_0006DAFC_Layout {
    FieldAnimTarget *m_0;
    u32 m_4;
};

// What DllField:0x0006DAFC reads of its argument.
struct Unk_DllField_0006DAFC {
    u8 unk_0[0x98];
    Unk_DllField_0006DAFC_Layout m_98[11];
    TownmapIconLayer *m_f0;
    u8 unk_F4[0x118];
    Unk_DllField_0006DAFC_Request m_20c[6];
};

#endif
