#ifndef INCLUDE_UNK_SUB_MAIN_001E6150_H
#define INCLUDE_UNK_SUB_MAIN_001E6150_H
#include "types.h"
struct Unk_003FE270_Obj;
struct Unk_sub_main_001E6150_Net {
    u8 pad_0[0x106];
    u8 m_106;
};
struct Unk_main_NetWork_001E6150 {
    u8 pad_0[0xB5C];
    u8 m_b5c;
    u8 m_b5d;
    u8 pad_b5e[0xB80 - 0xB5E];
    Unk_sub_main_001E6150_Net *m_b80;
    Unk_sub_main_001E6150_Net *GetB80() const;  // removed getter of m_b80
};
struct Unk_sub_main_001E6150_Flags {
    const u8 *m_0;
    const u8 *m_4;
    Unk_sub_main_001E6150_Flags(const u8 *a, const u8 *b) : m_0(a), m_4(b) {}
    bool IsBothZero() const { return *m_0 == 0 && *m_4 == 0; }
};
struct Unk_sub_main_001E6150_Arg0 {
    u8 pad_0[0x18];
    u8 m_18;
    u8 pad_19[3];
    Unk_main_NetWork_001E6150 *m_1c;
    u8 m_20;
    u8 pad_21;
    u16 m_22;
    Unk_003FE270_Obj *m_24;
    u32 m_28;
};
typedef Unk_main_NetWork_001E6150 Unk_sub_main_001E6150_Work;
#endif
