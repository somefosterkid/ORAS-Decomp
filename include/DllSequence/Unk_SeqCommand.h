#ifndef DLLSEQUENCE_UNK_SEQCOMMAND_H
#define DLLSEQUENCE_UNK_SEQCOMMAND_H

#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// Helpers of the sequence commands that the slot functions share. Names are guesses.
struct Unk_SeqCommand : public Unk_iface_xy_system_sequence_ICommand {
    bool IsEmpty() const { return m_1c == m_20; }
    void StartOnce() {
        if (!m_2a) {
            vf6();
            m_2a = 1;
        }
    }
};

#endif
