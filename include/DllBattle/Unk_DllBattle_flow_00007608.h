#ifndef DLLBATTLE_UNK_DLLBATTLE_FLOW_00007608_H
#define DLLBATTLE_UNK_DLLBATTLE_FLOW_00007608_H
#include "types.h"
class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_flow_00007608;

struct Unk_DllBattle_flow_00007608_Span {
    void *m_data;
    u32 m_size;
};

struct Unk_DllBattle_flow_00007608_Side {
    u8 m_pad0[0x7EC];
    u8 m_7ec[10];
    u8 m_pad7f6[0x32];
    Unk_DllBattle_flow_00007608 *m_828[4];
};

typedef s32 (Unk_DllBattle_flow_00007608::*Unk_DllBattle_flow_00007608_Func)(u32 *);

struct Unk_DllBattle_flow_00007608_Entry {
    u8 m_id;
    u8 m_pad1[3];
    Unk_DllBattle_flow_00007608_Func m_funcs[3];
};

struct Unk_DllBattle_flow_00007608 {
    Unk_DllBattle_flow_00007608_Side *m_0;
    u8 m_pad4[0x1C];
    u8 m_20;
    u8 m_21;
    u8 m_22;
    u8 m_pad23[0x5];
    u16 m_28;
    u8 m_pad2a[0x2];
    u16 m_2c;
    u8 m_pad2e[0x2];
    Unk_DllBattle_flow_00007608_Func m_30;
    u8 m_pad38[0x1C];
    void *m_54;
    u8 m_pad58[0x39];
    u8 m_91;
    u8 m_92;
    u8 m_pad93[0x15];
    Unk_DllBattle_flow_00007608_Span m_a8;
    u32 m_b0;
    u8 m_padb4[0x14];
    Unk_DllBattle_vtable_000E57E0 *m_c8;
    u8 m_padcc[0x114];
    Unk_DllBattle_flow_00007608_Func m_1e0;
    u32 m_1e8;
};
#endif
