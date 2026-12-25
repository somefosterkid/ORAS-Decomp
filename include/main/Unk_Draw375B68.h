#ifndef MAIN_UNK_DRAW375B68_H
#define MAIN_UNK_DRAW375B68_H
#include "types.h"
#include "MathTypes.h"
struct CmdHost;
struct Unk_MeshRenderer;
struct Unk_RenderEnv;
typedef Unk_RenderEnv Unk_QuadImageTable;
struct Unk_Element375B68;
struct Unk_Owner375B68 {
    u8 m_0[4];
    CmdHost *m_4;
    u8 m_8[0x1c];
    Unk_MeshRenderer *m_24;
    u8 m_28[0xc];
    s32 m_34;
};
struct Unk_Scene375B68 {
    u8 m_0[0x178];
    Unk_QuadImageTable *m_178;
};
struct Unk_Item375B68 {
    u8 m_0[8];
    s32 m_8;
};
struct Unk_Camera375B68 {
    u8 m_0[0x148];
    Mtx34 m_148;
};
struct Unk_List375B68 {
    u8 m_0[0xc];
    Unk_Element375B68 *m_c;
    Unk_Element375B68 *m_10;
};
struct Unk_Info375B68 {
    u32 m_0;
    Unk_List375B68 *m_4;
};
struct Unk_Pair375B68 {
    s32 m_0;
    s32 m_4;
};
struct Unk_Pass375B68 {
    Unk_Scene375B68 *m_0;
    Unk_Owner375B68 *m_4;
    Unk_Item375B68 *m_8;
    Unk_Camera375B68 *m_c;
    s32 m_10;
    s32 m_14;
    Unk_Info375B68 *m_18;
    Unk_Pair375B68 *m_1c;
    u8 m_20;
    Mtx34 m_24;
    Mtx34 m_54;
    u32 m_84;
};
struct Unk_Hook375B68 {
    u8 m_0[0x3c];
    s32 m_3c;
    u8 m_40[0x2c];
    void (*m_6c)(const void *);
};
struct Unk_State375B68 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};
#endif
