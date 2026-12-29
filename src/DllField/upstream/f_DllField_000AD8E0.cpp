// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000AD8E0.cpp
#include "DllField/upstream/f_DllField_000AD8E0.h"
//! DllField:0x000AD8E0 _ZN5field9subscreen3pmn12PMN_PlayNavi3vf0EPj
static bool Advance(field::subscreen::pmn::PMN_PlayNavi* me, u32 end) {
    me->m_at += me->m_count;
    if (me->m_at == end) {
        return true;
    }
    if (me->m_at + me->m_count > end) {
        me->m_count = end - me->m_at;
    }
    return false;
}

static void Start(field::subscreen::pmn::PMN_PlayNavi* me, u16 count) {
    me->m_at = 0;
    me->m_count = count;
}
static void Draw(field::subscreen::pmn::PMN_PlayNavi* me, Unk_DllField_NaviImage_f_DllField_000AD8E0* images, u32 text) {
    f_DllField_00073720(me->m_view, data_DllField_000FA954, &images[1], text, me->m_at, me->m_count, 1);
}
static void Shift(Unk_DllField_NaviView_f_DllField_000AD8E0* view, const u32& at) {
    Unk_DllField_NaviImage_f_DllField_000AD8E0* image = &view->images[1];
    f_DllField_00001318(image->image, at, f_DllField_00003C68(image->image, at) - 2.0f);
}
u32 field::subscreen::pmn::PMN_PlayNavi::vf0(u32* step) {
    switch (*step) {
    case 0:
        f_DllField_00073838(m_view, 0xF9, 0, 1);
        ++*step;
    case 1:
        if (!f_DllField_00073B88(m_view, 0xF9, 0)) {
            ++*step;
        }
        break;
    case 2:
        f_DllField_000AD454(this);
        Start(this, 7);
        ++*step;
        break;
    case 3: {
        Unk_DllField_NaviImage_f_DllField_000AD8E0* images = m_view->images;
        Draw(this, images, f_DllField_00073794(m_view, data_DllField_000FA954, 1));
        if (Advance(this, 7)) {
            f_DllField_00004EC8(*m_view->files, images[1].image);
            Start(this, 5);
            ++*step;
        }
        break;
    }
    case 4:
        f_DllField_000736CC(m_view, 1, &data_DllField_000FBB10[m_at], m_count);
        if (Advance(this, 5)) {
            ++*step;
        }
        break;
    case 5:
        f_DllField_000AD5D8(this);
        f_DllField_00001280(m_view->images[1].image, 1);
        f_DllField_00074630(m_view, 1, 0, 1);
        if (unk_14 == 1) {
            unk_14 = 0;
        } else {
            Shift(m_view, 0);
        }
        ++*step;
    case 6:
        if (f_DllField_00001260(m_view->images[1].image, 0)) {
            f_DllField_0007361C(m_slots, &m_listener, 10, 1);
            unk_15 = 1;
            *step = 0;
            if (m_page != 5) {
                f_DllField_0007404C(this, m_page);
            }
            return 1;
        }
        break;
    }
    return 0;
}
