#ifndef MAIN_UNK_SUB_0043C0A4_H
#define MAIN_UNK_SUB_0043C0A4_H
#include "types.h"
// Types of 0x0043C0A4, from its own accesses (names are our reasoning).
struct Unk_sub_0043C0A4_Entry {
    u32 m_0;
    u16 m_4;    // checksum of the first 4 bytes
    u16 m_6;
};
struct Unk_sub_0043C0A4_Info {
    u32 m_0;
    u32 m_4;    // data size
};
// the object at +0xB50 of the connector, one virtual per message kind
struct Unk_sub_0043C0A4_Listener {
    virtual void vf00();
    virtual void vf04(bool flag, u8 count, const Unk_sub_0043C0A4_Entry *entries);
    virtual void vf08();
    virtual void vf0C(bool flag);
    virtual void vf10(u32 a, u16 b, u16 c, bool d, s8 e);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(const u8 *data, u32 a);
    virtual void vf20(u8 a, u32 b);
    virtual void vf24(u8 a);
    virtual void vf28(const u8 *data, u8 a, u8 b);
};
#endif
