#pragma once
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_ContestBuf;
struct Unk_ContestSink;

void f_DllContest_00000230(Unk_ContestBuf* buf, s32 v);
void f_DllContest_00000238(Unk_ContestSink* sink, s32 v, s32 n);
void f_DllContest_00000240(Unk_ContestBuf* buf, s32 a, s32 b);

class Unk_ContestWriter {
    u8 unk_0[0xC];
    Unk_ContestSink* m_c;
    u8 unk_10[4];
    Unk_ContestBuf* m_14;
    s32 m_18;
    s32 m_1c;
public:
    s32 f_DllContest_0000A0F4(s32 v);
};
