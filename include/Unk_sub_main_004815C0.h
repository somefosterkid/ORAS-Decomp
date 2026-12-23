#ifndef UNK_SUB_MAIN_004815C0_H
#define UNK_SUB_MAIN_004815C0_H

#include "types.h"

class Unk_main_flow_004BBD08_A0;

// The records sub_main_004815C0 applies: curve ids for six colours, one value curve and up to eight typed curves.
struct Unk_sub_main_004815C0_Entry {
    s32 m_colorCurves[6][4];  // +0x00, -1 = none
    s32 m_60;                 // +0x60
    s32 m_curves[8];          // +0x64
    s32 m_types[8];           // +0x84
    s32 m_count;              // +0xA4

    const s32 *ColorCurves(u8 part) const { return m_colorCurves[part]; }
};

struct Unk_sub_main_004815C0_Arg1 {
    const Unk_sub_main_004815C0_Entry *m_entries;  // +0x0
    Unk_main_flow_004BBD08_A0 *m_4;                // +0x4
    u8 m_pad8[0x8];                                // +0x8
    f32 m_frame;                                   // +0x10
};

#endif
