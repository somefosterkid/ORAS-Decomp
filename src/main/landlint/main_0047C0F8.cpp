//! 0x0047C0F8 sub_main_0047C0F8
#include "types.h"
#include "Unk_Rec44_003C5D10.h"
#include "main/sub_main_00149D7C.h"
#include "main/sub_main_003C5D10.h"

extern "C" void sub_main_0047C0F8(void *ptr, u8 *af_p1, u32 af_p2)
{
    Unk_Rec44_003C5D10 image;
    Unk_Rec44_003C5D10 over;
    void *ptr2;
    int const &c0 = 0;
    image.m_18 = c0;
    int const &c1 = 2;
    image.m_4 = c1;
    int const &c2 = 0;
    image.m_14 = c2;
    int const &c3 = 0;
    image.m_1C = c3;
    int const &c4 = 0;
    image.m_20 = c4;
    image.m_0 = ptr;
    int const &c5 = 0x2000;
    image.m_8 = c5;
    int const &c6 = 0x40;
    image.m_C = c6;
    u8 *af_p1_in = af_p1;  // needed for the match
    int const &c7 = 0x40;
    image.m_10 = c7;
    over.m_14 = 0;
    image.m_24 = 0x40;
    over.m_18 = 0;
    over.m_1C = 0;
    over.m_20 = 0;
    u32 sp4w = image.m_4w;
    image.m_28 = 0x40;
    over.m_0 = ptr;
    over.m_4w = sp4w;
    over.m_8 = 0x2000;
    over.m_C = 0x40;
    over.m_10 = 0x40;
    over.m_24 = 0x40;
    over.m_28 = 0x40;
    sub_main_00149D7C(&ptr2, af_p1_in, af_p2);
    over.m_0 = ptr2;
    sub_main_003C5D10(&image, &over);
}
