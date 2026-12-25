#ifndef INCLUDE_MAIN_UNK_SEQPLAYER_0033600C_H
#define INCLUDE_MAIN_UNK_SEQPLAYER_0033600C_H

#include "types.h"
#include "Unk_SoundThread_PlayerCallback.h"
#include "Unk_main_vtable_005DC668.h"
#include "main/Unk_00333044.h"
#include "main/sub_main_00330670.h"
#include "main/sub_main_00331458.h"
#include "Unk_DListOwner.h"

// hands out the player's tracks (name is a guess); slot 3 takes one back
class Unk_TrackPool_0033600C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Free(Unk_main_vtable_005DC668 *track);
};

extern "C" void sub_main_0018CC80(Unk_main_vtable_005DC668 *track);

// what the user procedure of a sequence gets
struct Unk_SeqUserprocParam {
    u8 *m_localVariables;
    u8 *m_globalVariables;
    u8 *m_trackVariables;
    u8 m_cmpFlag;
};

// the two lists the player's buffer goes back to (names are guesses)
struct Unk_SeqPlayerLists_0033600C {
    u8 m_unk0[0x14];
    Unk_DListHead m_14;
    Unk_DListHead m_20;
};

struct Unk_SeqPlayerBuffer_0033600C {
    u8 m_unk0[0xc];
    u8 m_c[0x18];
    u32 m_24;
    u8 m_unk28[0x50];
    void *m_78;
    u8 m_unk7C[4];
    Unk_DNode m_80;
};

// view of the sequence sound player (vtable 005DC79C) with its track table (names are guesses)
struct Unk_SeqPlayer_0033600C {
    u8 m_unk0[0xc];
    u8 m_c;
    u8 m_d;
    u8 m_unkE;
    u8 m_f;
    u8 m_unk10[0x34];
    u8 m_44[0xc];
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
    void (*m_88)(s32 procId, Unk_SeqUserprocParam *param, void *arg);  // user procedure
    void *m_8c;
    Unk_main_vtable_005DC668 *m_tracks[16];
    u8 m_d0[0x20];
    s32 m_f0;
    Unk_sub_00331458_Arg0 m_f4[4];
    Unk_sub_00330670_Arg0 m_134[4];
    u8 m_164;
    u8 m_165;
    u8 m_166;
    u8 m_unk167[0xd];
    Unk_SeqPlayerLists_0033600C *m_174;
    Unk_SeqPlayerBuffer_0033600C *m_178;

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
