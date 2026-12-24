#ifndef DLLTITLE_UNK_DLLTITLE_00015594_H
#define DLLTITLE_UNK_DLLTITLE_00015594_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_Os.h"
#include "DllTitle/Unk_DllTitle_play_00014214.h"

// Queue of four decode jobs that the player and its worker thread share. Names are guesses.
struct Unk_DllTitle_00015594_Job {
    u8 unk_0[0x10];
    u8 m_10;  // 1: finished
    u8 unk_11[3];
};

struct Unk_DllTitle_00015594_Queue {
    u8 unk_0[7];
    u8 m_7;
    Unk_DllTitle_00015594_Job m_jobs[4];  // +0x08
    u32 m_writeCount;                     // +0x58
    u32 m_readCount;                      // +0x5c
    u8 unk_60[8];
};

// The movie player: set up by sub_DllTitle_00015594, which also starts its thread sub_DllTitle_00014080.
// Lock and thread as in Unk_DllTitle_Os.h; times are microseconds. Names are guesses.
struct Unk_DllTitle_00015594 {
    Unk_DllTitle_CriticalSection m_lock;             // +0x000
    s32 m_state;                                     // +0x00c
    u8 m_10;                                         // +0x010
    u8 m_11;                                         // +0x011
    void *m_14;                                      // +0x014
    Unk_DllTitle_struct_00012608 **m_18;             // +0x018
    s32 m_1c;                                        // +0x01c: frames shown
    Unk_DllTitle_Event m_event;                      // +0x020
    u32 m_24;                                        // +0x024
    Unk_DllTitle_Thread m_thread;                    // +0x028
    s64 m_frameTimes[2][16];                         // +0x030: ring of time stamps per video stream
    s64 m_130;                                       // +0x130
    s64 m_138;                                       // +0x138
    s64 m_startTime;                                 // +0x140
    s64 m_148;                                       // +0x148
    s64 m_pauseTime;                                 // +0x150
    Unk_DllTitle_00015594_Queue m_queue;             // +0x158
    void *m_1c0;                                     // +0x1c0
    s32 m_1c4;                                       // +0x1c4
    s32 m_1c8;                                       // +0x1c8
    s32 m_1cc;                                       // +0x1cc
    u8 unk_1d0[0x100];
    s32 m_2d0[8];                                    // +0x2d0
    s32 m_2f0;                                       // +0x2f0: entries of m_streams
    Unk_DllTitle_stream_00014214 *m_streams[8];      // +0x2f4
    Unk_DllTitle_entry_00014214 m_314[8];            // +0x314
    s32 m_454[8];                                    // +0x454
    s32 m_videoStream[2];                            // +0x474: index into m_streams, -1 = none
    s32 m_decodedFrames[2];                          // +0x47c
    s32 m_shownFrames[2];                            // +0x484
    s32 m_48c;                                       // +0x48c
    u8 unk_490[0xa0];
    s32 m_530[8];                                    // +0x530
    s32 m_550;                                       // +0x550
    u8 m_554;                                        // +0x554
    s32 m_558;                                       // +0x558
    s32 m_55c;                                       // +0x55c
    s32 m_560;                                       // +0x560

    s64 GetFrameTime(s32 slot) const { return m_frameTimes[slot][m_shownFrames[slot] % 16]; }
};

#endif
