#ifndef INCLUDE_MAIN_UNK_SUB_003363D4_H
#define INCLUDE_MAIN_UNK_SUB_003363D4_H
#include "types.h"
// Types of the wave start at 0x003363D4 (offsets are the game's, names are guesses).
struct Unk_AdpcmContext336 {
    u16 m_predScale;
    u16 m_yn1;
    u16 m_yn2;
};
struct Unk_AdpcmParam336 {
    u16 m_coef[16];
    Unk_AdpcmContext336 m_context;
    Unk_AdpcmContext336 m_loopContext;
};
struct Unk_WaveChannel336 {
    const u8 *m_data;
    Unk_AdpcmParam336 m_param;
};
struct Unk_WaveStream336 {
    u8 m_format;
    u8 m_loop;
    u8 m_2[0xA];
    u32 m_loopStart;
    u32 m_length;
    Unk_WaveChannel336 m_channel[2];
};
struct Unk_WaveBuffer336 {
    const void *m_data;
    u32 m_length;
    Unk_AdpcmContext336 *m_context;
    u32 m_c;
    u8 m_loop;
    u8 m_11[7];
};
struct Unk_ChannelVoice336 {
    u8 m_0[8];
    s32 m_8;
};
struct Unk_WavePlayer336 {
    Unk_WaveBuffer336 m_buffer[2][2];
    Unk_AdpcmContext336 m_context[2];
    Unk_AdpcmContext336 m_loopContext[2];
    u32 m_loopStart;
    u8 m_loop;
    u8 m_7d[0x127];
    Unk_ChannelVoice336 *m_1a4;
};
#endif
