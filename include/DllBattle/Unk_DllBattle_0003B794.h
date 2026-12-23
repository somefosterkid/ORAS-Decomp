#ifndef DLLBATTLE_UNK_0003B794_H
#define DLLBATTLE_UNK_0003B794_H
#include "types.h"
#include "main/Unk_003A7FE0.h"

// 0x4C bytes, deleted through its virtual destructor
struct Unk_DllBattle_0003B794_Item {
    virtual ~Unk_DllBattle_0003B794_Item();
    u8 m_pad4[0x4C - 4];
};

// 0x160 bytes
struct Unk_DllBattle_0003B794_View {
    u8 m_pad0[0xF4];
    void *m_f4;
    u8 m_padF8[0x160 - 0xF8];
};

struct Unk_DllBattle_0003B794 {
    u8 m_pad0[0x60];
    void *m_60[2];
    void *m_68;
    u8 m_pad6c[0x74 - 0x6C];
    void *m_74[2];
    u8 m_pad7c[0x1AC - 0x7C];
    u8 m_1ac;
    u8 m_pad1ad[0x1B4 - 0x1AD];
    u8 m_1b4;
    u8 m_pad1b5[0x1B8 - 0x1B5];
    u32 m_1b8[2];
    Unk_003A7FE0 m_1c0[2];
    Unk_DllBattle_0003B794_View *m_1c8;
    Unk_DllBattle_0003B794_Item *m_1cc[3];
    void *m_1d8;
    void *m_1dc;
    u8 m_pad1e0[0x1EC - 0x1E0];
    void *m_1ec;
    u8 m_pad1f0[0x263 - 0x1F0];
    s8 m_263;
};

#endif
