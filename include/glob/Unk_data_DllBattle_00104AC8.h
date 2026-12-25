// landlint_glob: global data_DllBattle_00104AC8, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_00104AC8_H
#define INCLUDE_UNK_DATA_DLLBATTLE_00104AC8_H

#include "types.h"
namespace gfl { namespace grp { class RenderTargetController; } }
struct Unk_data_DllBattle_00104AC8_C;
// +0x4: an owned object, only deleted here
struct Unk_data_DllBattle_00104AC8_4 {
    virtual ~Unk_data_DllBattle_00104AC8_4();
};

// +0xc of the object at m_c: the pane set the waza view looks panes up in
struct Unk_data_DllBattle_00104AC8_C {
    virtual ~Unk_data_DllBattle_00104AC8_C();
    u8 unk_4[0x4];
    void *m_8;
    gfl::grp::RenderTargetController *m_c;
    s32 m_10;
};

struct Unk_data_DllBattle_00104AC8 {
    bool m_0;
    u8 m_1;
    u8 unk_2[0x2];
    Unk_data_DllBattle_00104AC8_4 *m_4;
    void *m_8;  // +0x8, landlint_m2c owner fold
    Unk_data_DllBattle_00104AC8_C *m_c;  // +0xc, landlint_m2c owner fold
    s32 m_10;
    s32 m_14;
};

extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;
static __forceinline Unk_data_DllBattle_00104AC8 *Get_data_DllBattle_00104AC8() { return &data_DllBattle_00104AC8; }

#endif
