#ifndef DLLTITLE_UNK_DLLTITLE_THIS_0000D6B8_H
#define DLLTITLE_UNK_DLLTITLE_THIS_0000D6B8_H
#include "types.h"
// Typed from sub_DllTitle_0000D6B8 only. Offsets are the game's; field names and the object class are guesses.
class Unk_DllTitle_obj_0000D6B8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual u8 *vf2(u32 size, s32 align);   // slot 2 (+0x8): allocate, null on failure
    virtual void vf3();                      // slot 3 (+0xc): release the current block
};
struct Unk_DllTitle_this_0000D6B8 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u8 *m_20;
    u8 *m_24;
    u32 m_28;
    u32 m_2c;
    u8 unk_30[0xc];
    Unk_DllTitle_obj_0000D6B8 *m_3c;
    u8 unk_40[0xc];
    u32 m_4c;
};
#endif
