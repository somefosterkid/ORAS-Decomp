#ifndef DLLFIELD_UNK_DLLFIELD_0006DCAC_H
#define DLLFIELD_UNK_DLLFIELD_0006DCAC_H
#include "types.h"
struct Unk_DllField_0006DCAC_Mon;
struct Unk_DllField_0006DCAC_Pane { u8 m_00[0xc]; void *m_0c; };
struct Unk_DllField_0006DCAC_Screen { u8 m_00[0x10]; void *m_10; };
struct Unk_DllField_0006DCAC_Entry { s32 m_00; s32 m_04; };
struct Unk_DllField_0006DCAC_Table { s32 m_00; Unk_DllField_0006DCAC_Entry m_04[1]; };
struct Unk_DllField_0006DCAC_Slot
{
    Unk_DllField_0006DCAC_Mon *m_00;
    u32 m_04;
    u8 m_08;
    u8 m_09[0x20 - 9];
};
struct Unk_DllField_0006DCAC
{
    u8 m_00[0x98];
    void *m_98;
    u8 m_9c[0xd0 - 0x9c];
    void *m_d0;
    u8 m_d4[0xe8 - 0xd4];
    void *m_e8;
    void *m_ec;
    u8 m_f0[0xf4 - 0xf0];
    Unk_DllField_0006DCAC_Table *m_f4[19];
    u32 m_140;
    u8 m_144[0x14c - 0x144];
    Unk_DllField_0006DCAC_Slot m_14c[6];
    u8 m_20c[0x278 - 0x20c];
    s32 m_278;
    u8 m_27c[0x298 - 0x27c];
    s32 m_298;
};
#endif
