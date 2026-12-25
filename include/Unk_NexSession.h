#ifndef UNK_NEXSESSION_H
#define UNK_NEXSESSION_H

#include "types.h"
#include "nn_nex_qResult.h"

struct Unk_NexEntry {
    s32 m_0;
    s32 m_4;
    u8 m_pad8[0x28 - 8];
};

struct Unk_NexEntryList {
    Unk_NexEntry *m_begin;
    Unk_NexEntry *m_end;
};

struct Unk_NexListener {
    virtual void vf0(Unk_NexEntry *e, s32 v, s32 a, s32 b);
};

struct Unk_NexReplyMsg {
    u8 m_pad0[0x10];
    u8 m_state;
    u8 m_pad11[0x38 - 0x11];
    nn::nex::qResult m_result;
};

struct Unk_NexSession {
    u8 m_pad0[9];
    u8 m_flag9;
    u8 m_padA[0x10 - 0xA];
    s32 m_h10;
    u8 m_pad14[0x1C - 0x14];
    Unk_NexEntryList *m_entries;
    u8 m_pad20[0x33C - 0x20];
    Unk_NexListener *m_listener;
    Unk_NexReplyMsg *m_340[0x10];
    s32 m_380;
};

#endif
