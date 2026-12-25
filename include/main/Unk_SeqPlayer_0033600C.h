#ifndef INCLUDE_MAIN_UNK_SEQPLAYER_0033600C_H
#define INCLUDE_MAIN_UNK_SEQPLAYER_0033600C_H

#include "types.h"
#include "Unk_SoundThread_PlayerCallback.h"
#include "Unk_main_vtable_005DC668.h"
#include "main/Unk_00333044.h"

// hands out the player's tracks (name is a guess); slot 3 takes one back
class Unk_TrackPool_0033600C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Free(Unk_main_vtable_005DC668 *track);
};

extern "C" void sub_main_0018CC80(Unk_main_vtable_005DC668 *track);

// view of the sequence sound player (vtable 005DC79C) with its track table (names are guesses)
struct Unk_SeqPlayer_0033600C {
    u8 m_unk0[0xd];
    u8 m_d;
    u8 m_unkE;
    u8 m_f;
    u8 m_unk10[0x40];
    Unk_SoundThread_PlayerCallback m_50;
    u8 m_unk54[0x8];
    f32 m_64;
    u8 m_unk68[4];
    s32 m_6c;
    f32 m_70;
    u8 m_74;
    u8 m_75;
    u16 m_76;
    Unk_Ramp6 m_78;
    u8 m_unk7E[6];
    Unk_TrackPool_0033600C *m_84;
    u8 m_unk88[8];
    Unk_main_vtable_005DC668 *m_tracks[16];
    u8 m_unkD0[0x20];
    s32 m_f0;
    u8 m_unkF4[0x72];
    u8 m_166;

    Unk_main_vtable_005DC668 *GetTrack(s32 i) {
        if (i > 15) {
            return 0;
        }
        return m_tracks[i];
    }
    void CloseTrack(s32 i) {
        Unk_main_vtable_005DC668 *track = GetTrack(i);
        if (track) {
            sub_main_0018CC80(track);
            m_84->Free(m_tracks[i]);
            m_tracks[i] = 0;
        }
    }
    f32 TickPerMsec() const {
        return (f32)(m_75 * m_76) * (1.0f / 60000.0f) * m_64;
    }
};

#endif
