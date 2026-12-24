#ifndef DLLFIELD_UNK_FIELDLOOKUP51078_H
#define DLLFIELD_UNK_FIELDLOOKUP51078_H
#include "types.h"
#include "Unk_ActorState.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_F51078Part {
    u32 m_0;
};
struct Unk_F51078World {
    u8 m_pad0[0x3994];
    Unk_F51078Part m_part3994;
    u8 m_pad3998[0x2F798 - 0x3998];
    Unk_F51078Part m_part2F798;
};
struct Unk_F51078Ref {
    Unk_F51078World* m_world; // +0x00
    u8 m_pad4[0x14 - 4];
    Unk_ActorHandle* m_obj14; // +0x14
};
struct Unk_F51078Sys2 {
    u8 m_pad0[0x1C];
    Unk_F51078Ref* m_ref1C; // +0x1C
};
struct Unk_F51078Sys {
    u8 m_pad0[0xC];
    Unk_F51078Sys2* m_sys0C; // +0x0C
};
struct Unk_F51078Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_F51078Args {
    u8 m_pad0[4];
    u32 m_4;
    u32 m_8;
};
#endif
