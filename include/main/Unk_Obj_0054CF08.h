#ifndef UNK_OBJ_0054CF08_H
#define UNK_OBJ_0054CF08_H

#include "types.h"
#include "Unk_main_vtable_005DC048_104.h"

// The 0x64-byte object built by sub_main_0054CF08 (it writes up to +0x60) and destroyed by sub_main_00338AD0.
// Name and field meanings are unknown.
struct Unk_CursorPos0054CF08 {
    f32 x;
    f32 y;
};

struct Unk_Obj_0054CF08 {
    u32 m_00[2];
    u8 unk_08[0x1c];
    u32 m_24;
    u32 m_28;
    Unk_CursorPos0054CF08 m_2c;   // where the next glyph goes: copied as one object (0x0054CA04)
    u8 unk_34[8];
    const void *m_3c;  // the font
    const s32 *m_40;
    Unk_main_vtable_005DC048_104 *m_44;
    u8 unk_48;
    u8 m_49;
    u8 unk_4a[0x1a];
};

// what the measure function 0x003A36D8 copies into the object (offsets only)
struct Unk_main_TextSource {
    u8 unk_0[0x670];
    const void *m_670;  // the default font
    u8 unk_674[0x6b0];
    Unk_main_vtable_005DC048_104 *m_d24;
    u8 unk_d28[0x10];
    u32 m_d38;
    u32 m_d3c;
};
struct Unk_main_TextSourceRef {
    Unk_main_TextSource *m_0;
};
// the fields of data_006173F0 this object reads
struct Unk_main_TextGlobals {
    u8 unk_0[0x48];
    Unk_main_TextSourceRef *m_48;
};

#endif
