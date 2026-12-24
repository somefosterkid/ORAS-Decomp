#ifndef UNK_SUB_MAIN_0044D848_H
#define UNK_SUB_MAIN_0044D848_H
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
#include "Unk_MainState.h"

// Names unknown: fields are those sub_main_0044D848 touches.
struct Unk_sub_main_0044D848_Entry {
    u8 m_0;
    s32 m_4;
    u8 m_8[0x8];
    s32 m_10;
    u8 m_14[0x88];

    void SetValue(s32 value) {
        if (!m_0) {
            m_4 = value;
        }
    }
};

struct Unk_sub_main_0044D848_Table {
    u8 m_0[0xc];
    Unk_sub_main_0044D848_Entry *m_c;
    u32 m_10;

    Unk_sub_main_0044D848_Entry &Current() {
        u32 index = m_10;
        if (index >= 4) {
            sub_00126174(0, 0, 0);
        }
        return m_c[index];
    }
};

namespace gfl { namespace snd { struct SoundSystem; } }
typedef gfl::snd::SoundSystem Unk_sub_main_0044D848_Owner;

struct Unk_sub_main_0044D848_Obj {
    u8 m_0;
    Unk_sub_main_0044D848_Owner *m_4;
    u8 m_8[0x8];
    Unk_sub_main_0044D848_Table *m_10;
    u8 m_14[0x8];
    nn::nex::RecursiveMutex m_1c;
};

// the record handed to sub_main_0012760C; size from the caller's frame
struct Unk_Rec8C_0012760C {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    u8 m_c[0x80];
};
#endif
