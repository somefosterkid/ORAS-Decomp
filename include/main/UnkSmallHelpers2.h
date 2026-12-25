#ifndef UNK_SMALL_HELPERS2_H
#define UNK_SMALL_HELPERS2_H
#include "types.h"
#include "../Vec2f.h"

// More small helpers of the 0x0032BE08 chunk; layouts are guesses (only offsets are the game's).

struct Unk_Sq14 {
    u8 unk_0[0x14];
    u16 m_14;
};

struct Unk_Timer5C {
    u8 unk_0[0x5C];
    void* m_5c;
};

class Unk_Callable {
public:
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a);
};

struct Unk_Holder109C {
    u8 unk_0[0x109C];
    Unk_Callable* m_109c;
};

struct Unk_RowInfo {
    u32 m_0;
    s32 m_4;
    u32 m_8;
};
struct Unk_Row34 {
    Unk_RowInfo* m_0;
    u32 unk_4;
    u32 m_8;
    u32 m_c;
    Vec2f m_10;  // +0x10, passed by value (0x0034EA20)
    u8 unk_18;
    s8 m_19;
    u8 unk_1A[0x28 - 0x1A];
    s32 m_28;
    u32 m_2c;
    u8 unk_30;
    u8 m_31;
    u8 unk_32[2];
};
extern Unk_Row34 data_005F3DC0[];

struct Unk_Index1C {
    u8 unk_0[0x1C];
    u16 m_1c;
};

struct Unk_Ptr0C {
    u8 unk_0[0xC];
    void* m_c;
    u32 m_10;
};

struct Unk_Ptr8 {
    u8 unk_0[8];
    struct Unk_Ptr8Body* m_8;
};
struct Unk_Ptr8Body {
    u8 unk_0[2];
    u16 m_2;
};

struct Unk_Ptr14 {
    u8 unk_0[0x14];
    void* m_14;
    u8 m_18;
};

struct Unk_Entry8_UnkSmallHelpers2 {
    u16 m_0;
    u8 unk_2[2];
    f32 m_4;
};
struct Unk_EntryTable_UnkSmallHelpers2 {
    Unk_Entry8_UnkSmallHelpers2 m_e[6];
};
#endif
