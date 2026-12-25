#ifndef UNK_MAIN_VTABLE_005DC668_H
#define UNK_MAIN_VTABLE_005DC668_H

#include "types.h"
#include "main/Unk_main_0047FFD0.h"

struct Unk_StreamVoice;

// a ramped byte value of a channel (names are guesses)
struct Unk_ChannelRamp {
    Unk_ChannelRamp() : m_from(0), m_to(0), m_length(0), m_count(0) {}

    u8 m_from;
    u8 m_to;
    u16 m_length;
    u16 m_count;
};

// a node of the owner's intrusive list: a channel (guess)
struct Unk_main_vtable_005DC668_Node {
    u8 m_unk0[0x90];
    u8 m_90;
    u8 m_unk91[0x9f];
    u8 m_130;
    u8 m_active;  // +0x131
    u8 m_132;
    u8 m_133;
    u8 m_134;
    u8 m_135;
    u8 m_unk136[0x42];
    Unk_ChannelRamp m_178;
    u8 m_unk17E[0xa];
    s32 m_188;
    u8 m_unk18C[0x10];
    void (*m_19c)(Unk_main_vtable_005DC668_Node *channel, s32 status, void *arg);
    void *m_1a0;
    Unk_StreamVoice *m_1a4;
    Unk_main_vtable_005DC668_Node *m_next;  // +0x1a8
    Unk_main_0047FFD0_Node m_link;          // +0x1ac, link in the channel manager's list
    static Unk_main_vtable_005DC668_Node *FromLink(Unk_main_0047FFD0_Node *link)
    {
        return reinterpret_cast<Unk_main_vtable_005DC668_Node *>(reinterpret_cast<u8 *>(link) -
                                                                 offsetof(Unk_main_vtable_005DC668_Node, m_link));
    }
};

class Unk_main_vtable_005DC79C;  // SequenceSoundPlayer

// one of a track's four modulators (guess); ctor at code.bin:00330130
struct Unk_TrackLfo {
    Unk_TrackLfo();
    u8 m_unk0[0x10];
};

// what the sequence parser keeps per track
struct Unk_main_vtable_005DC668_Param {
    const u8 *m_base;      // +0x0
    const u8 *m_current;   // +0x4, the next byte of the sequence data
    u8 m_cmpFlag;          // +0x8, result of the last compare command
    u8 m_noteWaitFlag;     // +0x9
    s8 m_tieFlag;          // +0xa
    u8 m_unkB[0x53];
    u8 m_muteFlag;         // +0x5e
    s8 m_5f;
    s32 m_wait;            // +0x60
    u8 m_noteFinishWait;   // +0x64
    u8 m_unk65;
    u8 m_66;
    u8 m_unk67[9];
    Unk_ChannelRamp m_ramp0;     // +0x70
    Unk_ChannelRamp m_ramp1;     // +0x76
    Unk_ChannelRamp m_ramp2;     // +0x7c
    Unk_ChannelRamp m_ramp3;     // +0x82
    Unk_ChannelRamp m_ramp4;     // +0x88
    u8 m_unk8E[2];
    Unk_TrackLfo m_lfos[4];      // +0x90
    u8 m_unkD0[8];
    s8 m_transpose;        // +0xd8
    u8 m_unkD9[0x37];
};

class Unk_main_vtable_005DC668 {
public:
    Unk_main_vtable_005DC668();  // code.bin:003338D4
    virtual ~Unk_main_vtable_005DC668();
    virtual void vf2(u32 a1) = 0;

    u8 m_4;
    u8 m_flag;  // +0x5
    u8 m_unk6[0x16];
    Unk_main_vtable_005DC668_Param m_param;  // +0x1c
    Unk_main_vtable_005DC79C *m_player;      // +0x12c
    Unk_main_vtable_005DC668_Node *m_head;  // +0x130

    void sub_00333174();
    void Init();  // code.bin:00333754
};

#endif
