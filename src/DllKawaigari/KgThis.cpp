//@flags: O2
#include "DllKawaigari/Unk_DllKawaigari_this_0001DFAC.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllBattle/SmallOwned.h"

u32 sub_003ADDB0(u8* self, u32 id);
extern void sub_004763EC(Unk_DllBattle_Child* h, s32 a);
extern void sub_004767B8(Unk_DllBattle_Child* h, s32 a);

//! DllKawaigari:0x0001F2C8 Unk_DllKawaigari_this_0001DFAC::f_DllKawaigari_0001F2C8
bool Unk_DllKawaigari_this_0001DFAC::f_DllKawaigari_0001F2C8(u32 mode) {
    u32 id = mode + 2;
    if (sub_003ADDB0((u8*)this, id) == 0) {
        return false;
    }
    Unk_DllBattle_Child* h = data_DllKawaigari_0010CD64.m_4->m_f8;
    if (mode == 0 && m_146 == id && id == 2) {
        return true;
    }
    sub_0046FDF8(h, mode & 0xff, 1);
    m_146 = id;
    if (mode == 0) {
        m_140 |= 0x1A0;
    } else {
        m_140 &= ~0x120;
        sub_004763EC(h, -1);
        sub_004767B8(h, -1);
    }
    m_128 = 8.0f;
    u32 f = m_140;
    m_1CC = (f & 0x40) >> 6;
    if (f & 0x80) {
        f |= 0x100;
        m_140 = f;
    }
    m_140 = f | 0x400;
    return true;
}
