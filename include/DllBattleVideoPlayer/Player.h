#ifndef DLLBATTLEVIDEOPLAYER_PLAYER_H
#define DLLBATTLEVIDEOPLAYER_PLAYER_H

#include "types.h"

// Layout guesses: only the offsets are the game's.
struct Unk_DllBattleVideoPlayer_Source {
    virtual ~Unk_DllBattleVideoPlayer_Source();
    virtual void vf1();
    u32 m_value4;
    u32 m_value8;
};

// the job record at Player+0x4F8
struct Unk_DllBattleVideoPlayer_Job {
    Unk_DllBattleVideoPlayer_Source* m_source;  // +0x00
    u8 unk_4[0x10];
    u32 m_value14;
    u32 m_value18;
    u8 unk_1C[0x6C];
    u8 m_state88;
};

class Player {
public:
    int StepRead(void);     // 0x3618
    int StepReadB(void);    // 0x685C
    void SetResultState(const u32* values, u32 count);  // 0xAEF8

    u8 unk_0[0x4F8];
    Unk_DllBattleVideoPlayer_Job* m_job;
};

int f_DllBattleVideoPlayer_000018D8(Player* player, u32 state);
int f_DllBattleVideoPlayer_0000403C(Player* player, u32 state);
int f_DllBattleVideoPlayer_000004C8(u32 a0, u32 a1, u32 a2);

#endif
