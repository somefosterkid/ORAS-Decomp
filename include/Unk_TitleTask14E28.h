#ifndef UNK_TITLETASK14E28_H
#define UNK_TITLETASK14E28_H
#include "types.h"

// the task sub_DllTitle_00014E28 drives: a locked state and a worker thread
struct Unk_TitleSource14E28
{
    void *m_00;
};

struct Unk_TitleThread14E28
{
    u32 m_00;
};

struct Unk_TitleTask14E28
{
    u8 m_00[0xC];
    volatile s32 m_0C; // written by the worker thread too
    u8 m_10[0x8];
    Unk_TitleSource14E28 *m_18;
    u8 m_1C[0x4];
    Unk_TitleThread14E28 m_20;
    u8 m_24[0x114];
    s64 m_138; // microseconds, added up with m_140
    s64 m_140;
    u8 m_148[0x8];
    s64 m_150; // microseconds at the start
};

extern "C" void sub_DllTitle_00000180(Unk_TitleTask14E28 *self);
extern "C" void sub_DllTitle_00000188(Unk_TitleTask14E28 *self);
#include "TimeSpan.h"
extern "C" void sub_DllTitle_000001E0(TimeSpan span);
extern "C" void sub_DllTitle_000002D8(Unk_TitleThread14E28 *thread);
extern "C" void sub_DllTitle_00012560(Unk_TitleTask14E28 *self);
extern "C" u32 sub_DllTitle_0001CFA0(void *source, s32 a, s32 b);
#endif
