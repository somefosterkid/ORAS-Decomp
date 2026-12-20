#ifndef DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_TEXTSPAN_H
#define DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_TEXTSPAN_H
#include "types.h"
// g6t991: a (length, text) pair built by a constructor; DllUSGymFlight's static initializer (0x000023C4) fills a
// 35-entry table of them over one byte blob (data_DllUSGymFlight_00003000). Names are guesses.
struct Unk_DllUSGymFlight_TextSpan {
    s32 m_len;
    const u8 *m_text;
    Unk_DllUSGymFlight_TextSpan(s32 len, const u8 *text) : m_len(len), m_text(text) {}
};
extern const u8 data_DllUSGymFlight_00003000[];
#endif
