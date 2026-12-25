#ifndef INCLUDE_DLLSEQUENCE_UNK_SEQCOMMANDVIEWS_H
#define INCLUDE_DLLSEQUENCE_UNK_SEQCOMMANDVIEWS_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
struct Unk_main_Heap;
struct Unk_main_0039DE78Obj;

// The request sub_DllSequence_0000A85C sends to load a file. Names are guesses; offsets are the game's.
struct Unk_SeqFileReq {
    u8 m_0;
    u32 m_4;   // archive
    u32 m_8;   // file
    u8 m_c;
    s32 m_10;  // from slot 13 of heap 0xc
    s32 m_14;
    Unk_main_Heap *m_18;
    s32 m_1c;
    void *m_20;  // where the loaded data goes
    s32 m_24;
};

// The command of DllSequence:0x000067B4 (class name unknown).
class Unk_SeqCommand_000067B4 : public Unk_iface_xy_system_sequence_ICommand {
public:
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    Unk_main_0039DE78Obj *m_3c;
    Unk_main_0039DE78Obj *m_40;
};

// The command of DllSequence:0x000092DC (class name unknown).
class Unk_SeqCommand_000092DC : public Unk_iface_xy_system_sequence_ICommand {
public:
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u8 m_38;
    void *m_3c;  // the model
};

#endif
