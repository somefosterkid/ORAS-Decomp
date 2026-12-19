#ifndef DLLTOWNMAP_TOWNMAPFLOW_H
#define DLLTOWNMAP_TOWNMAPFLOW_H

#include "types.h"

// Shared records for the Townmap flow functions (offsets proven by the game's own accesses).
class TownmapFlow;
class TownmapFlowPart;

struct TownmapFlowLink {
    u8 m_pad00[0x84];
    void *m_84;
};

struct TownmapFlowBank {
    u8 m_pad00[0x98];
    s32 m_98;
};

struct TownmapFlowConfig {
    u8 m_0;
    u8 m_pad01[3];
    s32 m_4;
    u8 m_pad08[0x24 - 0x8];
    s16 m_24;
};

struct TownmapFlowRootInner {
    u8 m_pad00[0x14];
    void *m_14;
};

struct TownmapFlowRoot {
    u8 m_pad00[0x1C];
    TownmapFlowRootInner *m_1c;
};

struct TownmapFlowOwner {
    u8 m_pad00[0x9C];
    TownmapFlow *m_9c;
    TownmapFlowPart *m_a0;
    TownmapFlowPart *m_a4;
    u8 m_padA8[0xB4 - 0xA8];
    TownmapFlowBank *m_b4;
    u8 m_padB8[0xC8 - 0xB8];
    TownmapFlowLink *m_c8;
    u8 m_cc;
    u8 m_padCD[0xD4 - 0xCD];
    s32 m_d4;
    u8 m_padD8[0xE8 - 0xD8];
    u8 m_e8;
    u8 m_e9;
};

class TownmapFlow {
public:
    u8 m_pad00[0x4];
    TownmapFlowConfig *m_4;
    u8 m_pad08[0x8];
    s32 m_10;
    s32 m_14;
    TownmapFlowOwner *m_18;
    void *m_1c;
    s32 m_20;
    void *m_24;
    u8 m_pad28[0x38 - 0x28];
    u8 m_38;
    u8 m_pad39[0x3C - 0x39];
    s32 m_3c;
    u8 m_pad40[0x44 - 0x40];
    s32 m_44;
    u8 m_pad48[0x60 - 0x48];
    u8 m_60;
    u8 m_61;
    s16 m_62;
    s32 m_64;
    s32 m_68;
    s8 m_6c;
};

#endif
