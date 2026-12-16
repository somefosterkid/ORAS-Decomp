#include "types.h"

#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"

extern u32 sub_004C86EC(void *a, u32 b, u32 c);
extern void sub_0044FC88(u32 a, u32 b, s32 c, u32 d);
extern s32 data_DllPhotoViewer_00002020[];
extern s8 data_DllPhotoViewer_0000207C[];

//! DllPhotoViewer:0x0000069C Unk_DllPhotoViewer_vtable_000022D8::vf10
bool Unk_DllPhotoViewer_vtable_000022D8::vf10(u32 a1) {
    if (!m_40) {
        return true;
    }
    if (m_d8 == 1 || m_e5 != 0) {
        return false;
    }
    s32 cur = m_5c[m_59];
    if (sub_004C86EC((void *)a1, 0x10, 0)) {
        if (m_b8 == 0) {
            m_b8 = 1;
        }
        return false;
    }
    if (m_59 != 7 && m_59 != 8 && m_59 != 0xb) {
        if (sub_004C86EC((void *)a1, 0x20, 0)) {
            if (m_b8 == 0) {
                m_b8 = 2;
            }
            return false;
        }
    }
    if (sub_004C86EC((void *)a1, 8, 0)) {
        cur++;
    } else if (sub_004C86EC((void *)a1, 4, 0)) {
        cur--;
    }
    if (m_5c[m_59] != cur) {
        s32 max = data_DllPhotoViewer_00002020[m_59];
        s32 zero = 0;
        if (cur > max) {
            cur = zero;
        } else if (cur < 0) {
            cur = max;
        }
        m_5c[m_59] = cur;
        if (data_DllPhotoViewer_0000207C[m_59] >= 0) {
            sub_0044FC88(0x60004, 0, -1, 0);
        }
    }
    return true;
}
