#ifndef DLLBATTLEVIDEOSAVE_VIDEOSAVETASK_H
#define DLLBATTLEVIDEOSAVE_VIDEOSAVETASK_H

#include "types.h"

struct VideoSavePair
{
    s32 m_lo;
    s32 m_hi;
};

// Work area of the save step machine (names unknown, offsets are the game's).
struct VideoSaveWork
{
    u8 unk_00[0x10];
    s32 m_10;
    u8 unk_14[0x48];
    void* m_5c;
    u8 unk_60[0x14];
    s32 m_74;
    u8 m_78;
    u8 unk_79[3];
    VideoSavePair m_7c;
    s32 m_84;
};

struct VideoSaveTask
{
    u8 unk_00[0x38];
    VideoSaveWork* m_work;
    u8 unk_3c[0x18];
    u32 m_state;
    u8 m_flag;
};

#endif
