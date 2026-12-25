//@flags: fpreg
//! 0x00371088 sub_main_00371088
#include "main/Unk_ScreenQuad.h"
#include "main/sub_main_0016E04C.h"

extern "C" void sub_main_00371088(Unk_QuadImage *image, void *ptr) {
    const void *ptr2;
    const void *src;
    s32 value;
    s32 value2;
    void *dst = ptr;  // needed for the match
    value2 = 0;
    ptr2 = image->m_1c->GetTexture()->m_14;
    src = ptr2;
    switch (image->m_14) {
    case 0x8051:
    case 0x8058:
        value2 = 4;
        break;
    case 0x8056:
    case 0x8057:
    case 0x8D62:
        value2 = 2;
        break;
    }
    value = sub_main_0016B5D0(image);
    s32 rhs = sub_main_0016B620(image);
    sub_main_0016E04C(dst, src, value * rhs * value2);
}
