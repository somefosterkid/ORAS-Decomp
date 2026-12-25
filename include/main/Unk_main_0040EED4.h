#ifndef INCLUDE_UNK_MAIN_0040EED4_H
#define INCLUDE_UNK_MAIN_0040EED4_H
#include "types.h"
#include "main/Unk_sub_main_0040F510_Arg0.h"
#include "main/Unk_sub_main_00409D7C.h"
// Locals and objects of sub_main_0040EED4. Names are unknown; offsets and sizes are the game's.
struct Unk_Releasable;

struct Unk_Table_0056B920 {
    u8 m_0[0x14];
    u32 m_14[2];    // time
    u32 m_1c[2];    // time, set together with m_14 when the record is new
    u8 m_24[0x1c];
    u32 m_40;       // size of the written file (low word)
    u8 m_44[0x54];  // records are 0x98 bytes apart (sub_main_004E600C)
};
struct Unk_Obj_0040EED4 {
    u32 m_0[2];
    u32 m_8;
    u32 m_C;
};
// a file object built by sub_main_00411218 instead of the base's constructor; 0x40 bytes
struct Unk_Rec_0040EED4 : public Unk_main_LoadedFile {
    u8 m_38[8];
    Unk_Rec_0040EED4() {}
};
struct Unk_Work_0040EED4 {
    u32 m_0[0x14];
};
// The message with the destructor whose call the linker deleted.
struct Unk_Msg_0040EED4 : public Unk_sub_main_0040F510_Arg0 {
    Unk_Msg_0040EED4() {}
    Unk_Msg_0040EED4(Unk_Releasable **pool, u8 archive, const Unk_Table_0056B920 *record, s8 flag, const void *data, u32 size);  // code.bin:0040F594
    ~Unk_Msg_0040EED4();
};
#endif
