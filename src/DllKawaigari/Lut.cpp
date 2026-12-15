#include "types.h"

extern const u8 data_DllKawaigari_000F1C00[256];

class Unk_KgDims {
public:
    s32 m_w;
    s32 m_h;
};

extern const Unk_KgDims data_DllKawaigari_000F1BF0;

//! DllKawaigari:0x00008C00 f_DllKawaigari_00008C00
void f_DllKawaigari_00008C00(u8* buf)
{
    for (u8* p = buf + 0x438; p != buf; ) {
        p--;
        *p = data_DllKawaigari_000F1C00[*p];
    }
}

//! DllKawaigari:0x00022048 f_DllKawaigari_00022048
void f_DllKawaigari_00022048(u8** pbuf)
{
    u8* buf = *pbuf;
    for (s32 i = data_DllKawaigari_000F1BF0.m_w * data_DllKawaigari_000F1BF0.m_h - 1; i >= 0; i--)
        buf[i] = data_DllKawaigari_000F1C00[buf[i]];
}
