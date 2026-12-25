#ifndef INCLUDE_UNK_DLLFIELD_VIEWBLEND_0008C380_H
#define INCLUDE_UNK_DLLFIELD_VIEWBLEND_0008C380_H
#include "types.h"
#include "DllField/Unk_DllField_struct_0002DE30_A1.h"
#include "DllField/Unk_DllField_0001D684.h"
// DllField 0x0008C380: blends a view from where it stood to a new goal while the timer runs
struct Unk_DllField_ViewBlend_0008C380 {
    Unk_DllField_struct_0002DE30_A1 m_from;     // +0x0
    Unk_DllField_struct_0002DE30_A1 m_goal;     // +0x2c (filled by 0x0002DF70)
    Unk_DllField_struct_0002DE30_A1 m_view;     // +0x58 (the result)
    Unk_sub_DllField_00000FA0 m_timer;          // +0x84 (length, rate)
    u8 m_kind;                                  // +0x90 (set by 0x0002DF70; 1 = blend)
};
#endif
