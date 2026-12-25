#ifndef MAIN_UNK_MAIN_0047FA8C_H
#define MAIN_UNK_MAIN_0047FA8C_H
#include "types.h"

// Names are guesses; only what sub_main_0047FA8C (code.bin 0x0047FA8C) touches.
struct Unk_main_0047FA8C {
    u8 m_0[8];
    void *m_8;
    u8 m_c[0xc];
    s32 m_18;
    u8 m_1c[8];
    void *m_24;
};

struct Unk_main_0047FA8C_Color {
    u32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

extern "C" void sub_main_00175A58(void *obj);
extern "C" void sub_main_003717E0(void *heap, void *obj);
extern "C" void sub_main_003A346C(Unk_main_0047FA8C_Color *color);
extern "C" f32 sub_main_003A36D8(s32 a, s32 b);
extern "C" void sub_main_003A44C4(u64 key, s32 a, Unk_main_0047FA8C_Color *color, s32 z);

// The request the function builds on its stack and draws itself.
struct Unk_main_0047FA8C_Request {
    u32 m_0;
    __attribute__((packed)) u64 m_4;
    s32 m_c;
    s32 m_10;
    s32 m_14[2];
    Unk_main_0047FA8C_Color m_1c;
    s32 m_2c;
    s32 m_30;

    Unk_main_0047FA8C_Request() {
        m_2c = 0;
        m_30 = 0;
    }
    __forceinline void Draw(Unk_main_0047FA8C *owner, s32 a) {
        sub_main_003717E0(owner->m_8, owner->m_24);
        sub_main_00175A58(owner->m_24);
        sub_main_003A346C(&m_1c);
        sub_main_003A44C4(m_4, a, &m_1c, 0);
    }
};

#endif
