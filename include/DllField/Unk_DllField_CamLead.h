#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_CAMLEAD_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_CAMLEAD_H

#include "types.h"
#include "MathTypes.h"

// The records DllField:0x000260F8 reads to place the camera's lead points (called by the camera update
// DllField:0x0001D104 with members of its own object). Names are by role, only the members seen there.

struct Unk_DllField_CamLeadOwner {
    u8 unk_0[0x38];
    u32 m_38;           // nonzero: the lead is active
};

struct Unk_DllField_CamLeadBase {
    u8 unk_0[0x40];
    Vec3 m_40;          // the point followed
};

struct Unk_DllField_CamLeadTurn {
    u8 unk_0[0x38];
    f32 m_38;           // sign gives the side
    u8 unk_3C[0xD];
    s8 m_49;
};

struct Unk_DllField_CamLeadDist {
    u8 unk_0[0x28];
    f32 m_28;
};

struct Unk_DllField_CamLeadRange {
    u8 unk_0[0xC];
    f32 m_C;            // side lead per distance
    f32 m_10;           // smallest side lead
    f32 m_14;           // height lead per distance
    f32 m_18;           // smallest height lead
};

struct Unk_DllField_CamLeadParam {
    u8 unk_0[0x44];
    Unk_DllField_CamLeadRange m_44;
};

#endif
