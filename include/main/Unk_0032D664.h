#ifndef UNK_0032D664_H
#define UNK_0032D664_H

#include "types.h"
#include "nw/snd/SoundSetup.h"

// Records of the sequence-sound preparation (code.bin:0x0032D664); the player, the sound, its hooks and the start
// information are the shared classes (nw/snd/SoundSetup.h).

// a bank or wave archive of the sequence: its item id and its loaded data
struct Unk_Elem_0017AC00 {
    Unk_Elem_0017AC00();
    s32 m_0;
    const void *m_4;
};

// Order for the load thread, 0x003356E4 fills it.
struct Unk_SeqLoadArg {
    Unk_main_vtable_005DC1FC *m_0;
    Unk_SoundDataTable *m_4;
    Unk_SoundItem *m_8;
    Unk_Elem_0017AC00 *m_c[4];  // banks
    Unk_SoundPlayer *m_1c;
};

// The data of a sequence that is in memory already (0x00330480).
struct Unk_SeqData {
    const void *m_0;
    const void *m_4[4];  // banks
    const void *m_14[4];  // wave archives
    u8 m_24[4];
};

// What the sequence sound starts with.
struct Unk_SeqStart {
    s32 m_0;  // start offset in the sequence
    u8 m_4;  // the offset counts milliseconds
    s32 m_8;  // start offset
};

#endif
