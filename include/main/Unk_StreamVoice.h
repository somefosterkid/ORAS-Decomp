#ifndef INCLUDE_UNK_STREAMVOICE
#define INCLUDE_UNK_STREAMVOICE

#include "types.h"
#include "main/sub_main_002C3550.h"
#include "main/Unk_main_0047FFD0.h"

// a voice of the sound driver (name is a guess)
struct Unk_StreamVoice {
    Unk_002C3550_Voices m_voices;                               // m_count: the channel count
    void (*m_c)(Unk_StreamVoice *voice, s32 status, void *arg);  // +0xc
    void *m_10;                                                 // +0x10
    u8 m_14[0x3c];
    u8 m_50;
    u8 m_51[7];
    Unk_main_0047FFD0_Node m_58;                                // +0x58, link in the manager's lists
    static Unk_StreamVoice *FromNode(Unk_main_0047FFD0_Node *node)
    {
        return reinterpret_cast<Unk_StreamVoice *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_StreamVoice, m_58));
    }
};

#endif
