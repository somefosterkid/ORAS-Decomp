#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_00006838_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_00006838_H
#include "types.h"
// per-function layouts of the objects DllNuts 0x00006838 touches; names unknown
struct Unk_DllNuts_00006838_Model {
    u8 pad_0[0x4c];
    s32 *m_4c;
};
struct Unk_DllNuts_00006838_Actor {
    u8 pad_0[4];
    u8 m_4[8];
    s32 m_c;
    u8 pad_10[8];
    Unk_DllNuts_00006838_Model *m_18;
    u8 m_1c;
};
struct Unk_DllNuts_00006838_Gauge {
    u8 pad_0[4];
    u8 m_4[8];
    s32 m_c;
    u8 pad_10[4];
    Unk_DllNuts_00006838_Model *m_14;
};
struct Unk_DllNuts_00006838_Flags {
    u8 pad_0[0x10];
    s32 m_10;
    u8 pad_14[0x1c];
    u8 m_30;
    u8 m_31;
};
struct Unk_DllNuts_00006838_Score {
    u8 pad_0[0x21c];
    s32 m_21c;
};
struct Unk_DllNuts_00006838_Node {
    u8 pad_0[0x4c];
    f32 m_4c;
};
struct Unk_DllNuts_00006838_Owner {
    u8 pad_0[0x6c];
    Unk_DllNuts_00006838_Gauge *m_6c;
    u8 pad_70[8];
    Unk_DllNuts_00006838_Actor *m_78;
    Unk_DllNuts_00006838_Score *m_7c;
    u8 pad_80[8];
    Unk_DllNuts_00006838_Flags *m_88;
};
#endif
