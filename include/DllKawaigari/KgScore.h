#ifndef DLLKAWAIGARI_KGSCORE_H
#define DLLKAWAIGARI_KGSCORE_H
#include "types.h"

// Names are guesses; only the offsets are the game's.
struct Unk_KgScoreImage {
    u16 m_0;
    u16 m_2;
    u8 *m_4;
};

struct Unk_KgScorePoint {
    s16 m_0;
    s16 m_2;
    Unk_KgScorePoint() : m_0(0), m_2(0) {}
    Unk_KgScorePoint(s32 x, s32 y) : m_0(x), m_2(y) {}
};

struct Unk_KgScoreObj {
    u8 *m_0;
    u8 m_4[0x1394];
    s32 *m_1398;
    s32 m_139c;
    u8 *m_13a0;
    s32 m_13a4;
    s32 m_13a8;
    s32 m_13ac;
    s32 m_13b0;
    s32 m_13b4;
    s32 m_13b8;
    s32 m_13bc;
};

typedef s32 (*Unk_KgScoreFilter)(const u8 *);

struct Unk_KgScoreTap {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

// one gradient filter per tap kind; a function copies the whole set to its stack
struct Unk_KgScoreFilters {
    Unk_KgScoreFilter m_0[24];
};

struct Unk_KgScoreTable {
    Unk_KgScoreTap m_0[50];  // x, y, filter kind
    Unk_KgScoreFilters m_258;
};

#endif
