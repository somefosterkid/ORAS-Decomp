#ifndef DLLFIELD_UNK_DLLFIELD_000AEA20_H
#define DLLFIELD_UNK_DLLFIELD_000AEA20_H
#include "types.h"
struct FieldAnimTarget;
struct Unk_DllField_000AEA20_Obj140;
struct Unk_DllField_000AEA20_Flags {
    u8 pad_0[0x54];
    u8 m_54;
    u8 m_55;
    u8 m_56;
    u8 m_57;
    u8 m_58;
};
struct Unk_DllField_000AEA20_State {
    u8 pad_0[0x100];
    Unk_DllField_000AEA20_Flags m_100;
};
struct Unk_DllField_000AEA20_Parent {
    u8 pad_0[0x58];
    Unk_DllField_000AEA20_State *m_58;
};
struct Unk_DllField_000AEA20_Obj {
    u8 pad_0[0x98];
    FieldAnimTarget *m_98;
    u8 pad_9C[0x60];
    Unk_DllField_000AEA20_Parent *m_FC;
    u8 pad_100[0x40];
    Unk_DllField_000AEA20_Obj140 *m_140;
    u8 pad_144[0x8e];
    u16 m_1D2;
    u8 pad_1D4[0x350];
    s32 m_524;
};
#endif
