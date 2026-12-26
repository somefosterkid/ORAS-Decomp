#ifndef INCLUDE_MAIN_UNK_MAIN_00402D88_LOADER_H
#define INCLUDE_MAIN_UNK_MAIN_00402D88_LOADER_H
#include "types.h"
#include "main/ModelSlots_003639B4.h"
class Unk_main_0039DAACArc;
// the unpacked file the entries are read from (0x0012FC88)
struct Unk_main_00402D88_Entries {
    void *m_0;
    void Set0(void *v);  // removed setter of m_0 (src/main/removed)
};
// loads an archive of two textures step by step (0x00402D88); names are guesses, the offsets are the game's
struct Unk_main_00402D88_Context {
    u32 m_0;
    Unk_main_Heap *m_4;
};
struct Unk_main_00402D88_Loader {
    u8 pad_0[0x34];
    Unk_main_0039DAACArc *m_34;
    ModelSlotOwners m_38;
    void *m_40;                      // the file as read, then unpacked
    Unk_main_00402D88_Entries m_44;
    s32 m_48;                        // state
    u8 pad_4c[4];
    Unk_sub_00374E7C *m_50;
    Unk_sub_00374E7C *m_54;
    Unk_main_Heap *Heap() const { return reinterpret_cast<const Unk_main_00402D88_Context *>(m_38.m_4)->m_4; }
};
#endif
