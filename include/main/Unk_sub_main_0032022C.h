#ifndef G6_UNK_SUB_MAIN_0032022C_H
#define G6_UNK_SUB_MAIN_0032022C_H
#include "types.h"
// Names are guesses: only the offsets and widths are the game's.
// accumulated result code
class Unk_main_0032022C_Result {
public:
    Unk_main_0032022C_Result() : m_code(0) {}
    Unk_main_0032022C_Result &operator|=(u32 code) { m_code |= code; return *this; }
    u32 GetCode() const { return m_code; }
private:
    u32 m_code;
};
struct Unk_main_0032022C_Target {
    u8 unk_0[0x8];
    u32 m_8;
    u8 unk_C[0x80];
    u32 m_8c;
    u32 m_90;
    u32 m_94;
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
    void Clear() {
        m_8 = 0;
        m_8c = 0;
        m_90 = 0;
        m_94 = 0;
        m_98 = 0;
        m_9c = 0;
        m_a0 = 0;
    }
};
struct Unk_main_0032022C_Slot {
    Unk_main_0032022C_Target *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 unk_10[0x1c];
    void Clear() {
        if (m_0 != 0) {
            m_0->Clear();
        }
        m_4 = 0;
        m_8 = 0;
        m_c = 0;
    }
};
struct Unk_main_0032022C_Group {
    u8 unk_0[0x34];
    Unk_main_0032022C_Slot *m_34;
    u16 m_38;
    Unk_main_0032022C_Slot *Begin() { return m_34; }
    Unk_main_0032022C_Slot *End() { return m_34 + m_38; }
};
struct Unk_main_0032022C_Node {
    u8 unk_0[0x28];
    u8 m_28;
    u8 unk_29[0x23];
    u32 m_4c;
    u32 m_50;
};
struct Unk_main_0032022C_Data {
    Unk_main_0032022C_Group **m_0;
    u16 m_4;
    u8 unk_6[0x36];
    Unk_main_0032022C_Node **m_3c;
    u16 m_40;
    Unk_main_0032022C_Group **GroupBegin() { return m_0; }
    Unk_main_0032022C_Group **GroupEnd() { return m_0 + m_4; }
    Unk_main_0032022C_Node **NodeBegin() { return m_3c; }
    Unk_main_0032022C_Node **NodeEnd() { return m_3c + m_40; }
};
struct Unk_main_0032022C_Buffer {
    u8 unk_0[0x34];
    u32 m_34;
    u8 unk_38[0x8];
    u8 m_40;
};
struct Unk_main_0032022C_Owner {
    u8 unk_0[0x14];
    u32 *m_14;
    u8 unk_18[0x14];
    Unk_main_0032022C_Buffer *m_2c;
    Unk_main_0032022C_Data *m_30;
};
#endif
