//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPhotoViewer/unsorted/f_DllPhotoViewer_000003BC.cpp
#include "DllPhotoViewer/upstream/f_DllPhotoViewer_000003BC.h"
#include "DllPhotoViewer/upstream/f_DllPhotoViewer_000003BC_classes.h"

extern "C" {
void f_DllPhotoViewer_00000190(Unk_DllPhotoViewer_PhotoView* view, Unk_DllPhotoViewer_PhotoListener* listener);
bool f_DllPhotoViewer_00000198(Unk_PhotoLoader* loader);
void f_DllPhotoViewer_000001A0(Unk_PhotoLoader* loader, u32 on);
bool f_DllPhotoViewer_000001A8();
void f_DllPhotoViewer_000001B0(Unk_DllPhotoViewer_PhotoView* view);
void f_DllPhotoViewer_000001B8(Unk_PhotoLoader* loader);
bool f_DllPhotoViewer_000001C0(void* layout);
void f_DllPhotoViewer_000001C8(void* layout);
bool f_DllPhotoViewer_000001D0(void* layout);
bool f_DllPhotoViewer_000001D8(Unk_PhotoLoader* loader);
void f_DllPhotoViewer_00000D1C(Unk_DllPhotoViewer_PhotoView* view, u32 error, u32 a, u32 b, u32 c);
void f_DllPhotoViewer_00000C48(Unk_DllPhotoViewer_PhotoView* view, s32 page);
extern const s8 data_DllPhotoViewer_00002093[];
}
//! DllPhotoViewer:0x000003BC _ZN3app12photo_viewer15PhotoViewerProc3vf3Ev
typedef u32 (app::photo_viewer::PhotoViewerProc::*Unk_PhotoStep)();
extern const Unk_PhotoStep data_DllPhotoViewer_000020AC[];
namespace app {
namespace photo_viewer {
static u32 Run(PhotoViewerProc* me, u8 at) {
    return (me->*data_DllPhotoViewer_000020AC[at])();
}

static bool IsLoaded(Unk_DllPhotoViewer_PhotoView* view) {
    if (view->m_loader == 0) {
        return false;
    }
    if (f_DllPhotoViewer_00000198(view->m_loader)) {
        return false;
    }
    f_DllPhotoViewer_000001A0(view->m_loader, 0);
    return true;
}

static u32 Update(Unk_DllPhotoViewer_PhotoView* view) {
    f_DllPhotoViewer_000001B0(view);
    if (view->m_loader != 0) {
        f_DllPhotoViewer_000001B8(view->m_loader);
    }
    u32 key = -1;
    if (view->m_isMoving) {
        if (!f_DllPhotoViewer_000001C0(view->m_layout)) {
            view->m_isMoving = false;
        }
    }
    f_DllPhotoViewer_000001C8(view->m_layout);
    return key;
}

static bool IsClosed(Unk_DllPhotoViewer_PhotoView* view) {
    f_DllPhotoViewer_000001C8(view->m_layout);
    bool closed = f_DllPhotoViewer_000001D0(view->m_layout);
    if (view->m_loader != 0) {
        f_DllPhotoViewer_000001B8(view->m_loader);
        closed &= !f_DllPhotoViewer_000001D8(view->m_loader);
    }
    return closed;
}

u32 PhotoViewerProc::vf3() {
    switch (m_state) {
    case 0:
        m_ended = false;
        if (m_again == 0) {
            this->m_view = new (this->m_heaps.unk_4) t_DllPhotoViewer_000010A0(&this->m_heaps, 0);
            f_DllPhotoViewer_00000190(m_view, &m_listener);
        }
        m_state = 1;
        break;
    case 1:
        if (IsLoaded(m_view) && f_DllPhotoViewer_000001A8()) {
            m_state = 2;
        }
        break;
    case 2: {
        if (m_view == 0) {
            m_state = 3;
            break;
        }
        m_key = Update(m_view);
        u8 before = m_step;
        m_step = Run(this, before);
        if (m_step != before && m_step != 0x16) {
            Unk_DllPhotoViewer_PhotoView* view = m_view;  // needed for the match
            if (m_step != 0x13 && m_step != 9) {
                if (m_step == 0x14) {
                    if (this->m_from == 7) {
                        f_DllPhotoViewer_00000D1C(this->m_view, this->m_error, 1, 1, 1);
                    } else if (this->m_from == 5) {
                        f_DllPhotoViewer_00000D1C(this->m_view, this->m_error, 1, 1, 0);
                    } else {
                        f_DllPhotoViewer_00000D1C(this->m_view, this->m_error, 1, 0, 0);
                    }
                } else if (m_kept) {
                    m_kept = false;
                } else {
                    f_DllPhotoViewer_00000C48(view, data_DllPhotoViewer_00002093[m_step]);
                }
            }
        }
        if (m_ended) {
            m_state = 3;
        }
        unk_B8 = false;
        unk_E5 = false;
        break;
    }
    case 3:
        if (m_view != 0) {
            if (!IsClosed(m_view)) {
                break;
            }
            if (m_view != 0) {
                delete m_view;
                m_view = 0;
            }
        }
        if (f_DllPhotoViewer_000001A8()) {
            m_result = m_next;
            if (m_next == 1) {
                return 1;
            }
            m_again = m_next;
            m_state = 0;
        }
        break;
    }
    return 0;
}

}
}
