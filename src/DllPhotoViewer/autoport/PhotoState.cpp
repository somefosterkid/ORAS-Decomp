#include "types.h"
#include "DllPhotoViewer/PhotoState.h"

extern "C" unsigned long long sub_DllPhotoViewer_00000180();

//! DllPhotoViewer:0x000009A4 sub_DllPhotoViewer_000009A4
extern "C" u32 sub_DllPhotoViewer_000009A4(PhotoState *s)
{
    u8 c = s->m_unkb8;
    if ((c == 1 || c == 2) || c == 3) {
        return 0x16;
    }
    return 3;
}

//! DllPhotoViewer:0x0000096C sub_DllPhotoViewer_0000096C
extern "C" u32 sub_DllPhotoViewer_0000096C(PhotoState *s, u32 v)
{
    u8 c = s->m_unk59;
    if ((c == 7 || c == 8) || c == 11) {
        if (v == 1 && s->m_unkb8 == 0) {
            s->m_unkb8 = 2;
        }
        return 0;
    }
    return 1;
}

//! DllPhotoViewer:0x0000091C sub_DllPhotoViewer_0000091C
extern "C" u8 sub_DllPhotoViewer_0000091C(PhotoState *s)
{
    if (s->m_unkc0 == 0) {
        if (s->m_unkb9 == 2) {
            s->m_unkd0 = sub_DllPhotoViewer_00000180();
        }
        return s->m_unkb9;
    }
    if (s->m_unkc0 == 1) {
        u8 r = s->m_unkba;
        s->m_unke4 = 0;
        return r;
    }
    return 0x13;
}
