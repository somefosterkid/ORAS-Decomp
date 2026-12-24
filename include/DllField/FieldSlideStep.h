#ifndef DLLFIELD_FIELDSLIDESTEP_H
#define DLLFIELD_FIELDSLIDESTEP_H
#include "types.h"
#include "main/Vec2.h"
struct FieldAnimTarget;
struct Unk_FieldSlideStep_DC {
    u8 unk_00[0xC];
    s32 m_C;
};
// step-machine object of DllField:0x000D3BEC (address name: no RTTI found)
struct FieldSlideStep {
    u8 unk_00[0x98];
    FieldAnimTarget *m_98;
    u8 unk_9C[0x40];
    Unk_FieldSlideStep_DC *m_DC;
    u8 unk_E0[0x4A];
    u16 m_12A;
    u8 m_12C;
    u8 unk_12D[0x7];
    nw::lyt::Vec2 m_134;
    u8 m_13C;
    u8 m_13D;
};
#endif
