#ifndef DLLSEQUENCE_UNK_SEQCOMMAND_H
#define DLLSEQUENCE_UNK_SEQCOMMAND_H

#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "types.h"

// Base of the sequence commands. Names are guesses; the offsets (+0x1C, +0x20 range, +0x2A flag,
// virtual slot 6) are the game's.
struct Unk_SeqCommand {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 m_pad04[0x0C - 0x04];
    Unk_SeqContext* m_ctx;
    Unk_SeqSlot* m_slots;
    u8 m_pad14[0x18 - 0x14];
    s32 m_index;
    struct Range {
        s32 m_begin;
        s32 m_end;
        bool IsEmpty() const { return m_begin == m_end; }
    };
    Range m_range;
    u8 m_pad24[0x2A - 0x24];
    u8 m_started;
    void StartOnce() {
        if (!m_started) {
            vf6();
            m_started = 1;
        }
    }
};

#endif
