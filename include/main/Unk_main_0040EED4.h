#ifndef INCLUDE_UNK_MAIN_0040EED4_H
#define INCLUDE_UNK_MAIN_0040EED4_H
#include "types.h"
#include "main/Unk_sub_main_0040F510_Arg0.h"
// Locals and objects of sub_main_0040EED4. Names are unknown; offsets and sizes are the game's.
struct Unk_Table_0056B920 {
    u8 m_0[0x14];
    u32 m_14[2];
};
struct Unk_Obj_0040EED4 {
    u32 m_0[2];
    u32 m_8;
    u32 m_C;
};
struct Unk_Rec_0040EED4 {
    u8 m_0[0x14];
    const void *m_14;
    u32 m_18;
    u8 m_1C[0x24];
    const void *Get14() const;
    u32 Get18() const;
};
struct Unk_Work_0040EED4 {
    u32 m_0[0x14];
};
// The message with the destructor whose call the linker deleted.
struct Unk_Msg_0040EED4 : public Unk_sub_main_0040F510_Arg0 {
    ~Unk_Msg_0040EED4();
};
#endif
