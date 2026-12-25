#ifndef INCLUDE_DLLFIELD_UNK_DRAWOWNER_H
#define INCLUDE_DLLFIELD_UNK_DRAWOWNER_H

#include "types.h"
#include "main/Unk_sub_main_004A5B54_Arg0.h"

class FieldSysSub1C;
struct FieldMoveWorld;

struct Unk_DrawSys {
    u8 pad_0[4];
    FieldSysSub1C *m_4;
    u8 pad_8[8];
    FieldMoveWorld *m_10;
};

// the owner a field::mmodel draw code works on (callee side lives in code.bin 004DC020 / 004DC968 / 004DC98C)
struct Unk_DrawOwner {
    u8 pad_0[0x893];
    u8 m_893;                                   // drawn from m_9A0 instead of its id
    u8 pad_894[0x8b4 - 0x894];
    Unk_DrawSys *m_8b4;
    u8 pad_8B8[0x9A0 - 0x8B8];
    Unk_sub_main_004A5B54_Arg0 m_9A0;

    u16 GetId() const;
    u8 GetFlag58() const;
    void *GetSlotMask(u32 mask) const;
};

#endif
