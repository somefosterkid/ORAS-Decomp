#ifndef DLLSPARRING_UNK_DLLSPARRING_SELECT_000042BC_H
#define DLLSPARRING_UNK_DLLSPARRING_SELECT_000042BC_H
#include "types.h"

struct Unk_DllSparring_InputPad_000042BC {
    u8 unk_0[0xc];
    void *m_c;
};

struct Unk_DllSparring_InputOwner_000042BC {
    void *m_0;
    Unk_DllSparring_InputPad_000042BC *m_4;
};

struct Unk_DllSparring_Panel_000042BC {
    u8 unk_0[0x1c];
    f32 m_1c;
    u8 unk_20[0xb0];
    u8 m_d0;
    u8 m_d1;
};

struct Unk_DllSparring_Request_000042BC {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllSparring_Select_000042BC {
    u8 unk_0[0x18];
    Unk_DllSparring_InputOwner_000042BC *m_18;
    Unk_DllSparring_Panel_000042BC m_1c;
    u8 unk_F0[0x80];
    void *m_170;
    u8 unk_174[0x18];
    s32 m_18c;
    bool m_190;
    u8 unk_191[0xb];
    f32 m_19c;
    u8 unk_1A0[0x4c];
    s32 m_1ec;
    u8 unk_1F0[0x78];
    s32 m_268;
    u8 unk_26C[0x10];
    u8 m_27c;
    u8 unk_27D[0x7];
    s32 m_284;
    s8 m_288;
    u8 unk_289[0x7];
    s32 m_290;
    s32 m_294;
};

#endif
