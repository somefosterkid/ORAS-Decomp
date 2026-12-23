#ifndef INCLUDE_DLLBOX_UNK_DLLBOX153C8_H
#define INCLUDE_DLLBOX_UNK_DLLBOX153C8_H
#include "types.h"
#include "DllBox/Unk_DllBoxDispatch.h"

struct Unk_DllBox153C8Ctx {
    u32 m_0;
    void *m_4;
};

struct Unk_DllBox153C8Slot {
    u8 pad_0[0x14];
    u32 m_14;
    void *m_18;
    u32 m_1c;
};

struct Unk_DllBox153C8View {
    Unk_DllBox153C8Ctx *m_0;
    Unk_DllBox153C8Slot *m_4;
    u8 m_8[0x4FC];
    Unk_DllBoxDispatch m_504;
    Unk_DllBoxSink *m_520;
    u8 pad_524[4];
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[0x2C];
    s32 m_558;
    u8 pad_55c[4];
    s32 m_560;
};

struct Unk_DllBox153C8State {
    u8 pad_0[0x1E];
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
};

struct Unk_DllBox153C8Menu {
    u8 pad_0[4];
    Unk_DllBox153C8State m_4;
    u8 pad_26[0x1A];
    s32 m_40;
    u8 pad_44[0xC];
    Unk_DllBox153C8View *m_50;
};

#endif
