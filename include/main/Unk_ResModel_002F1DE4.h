#ifndef MAIN_UNK_RESMODEL_002F1DE4_H
#define MAIN_UNK_RESMODEL_002F1DE4_H
#include "types.h"
#include "Unk_RelPtrCalls.h"
// Layouts seen by the size calculation at code.bin 0x002F1DE4; class and field names are guesses.
struct Unk_002F1DE4_Value {
    s32 m_value;
};
struct Unk_002F1DE4_Shape {
    u32 m_typeInfo;
};
struct Unk_002F1DE4_Entry {
    u8 unk_00[0x30];
    Unk_RelPtr m_30;
};
struct Unk_002F1DE4_Model {
    u8 unk_00[0xc8];
    Unk_RelPtr m_shapes;
    u8 unk_cc[0x14];
    s32 m_entryCount;
    Unk_RelPtr m_entries;
};
struct Unk_002F1DE4_Pair {
    s32 m_0;
    s32 m_4;
    Unk_002F1DE4_Pair() : m_0(0), m_4(1) {}
};
struct Unk_002F1DE4_Option {
    bool m_00;
    bool m_01;
    s32 m_04;
    Unk_002F1DE4_Pair m_08;
    s32 m_10;
    s32 m_14;
    Unk_002F1DE4_Option() : m_00(true), m_01(true), m_04(0), m_10(0), m_14(0) {}
};
#endif
