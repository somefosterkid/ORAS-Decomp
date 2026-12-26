//@flags: fpreg
//! DllBattle:0x00086EE0 sub_DllBattle_00086EE0
#include "DllBattle/BtlSendOutTask.h"

typedef Unk_DllBattle_vtable_000E57E0 View;

extern "C" {
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
void sub_DllBattle_000004C0(void *text, const wchar_t *str);
void sub_DllBattle_00000578(void *reader, s32 *out, s32 n);
void sub_DllBattle_00000950(void *a, u32 b, u32 c);
void sub_DllBattle_0005D648(void *a, void *b, u32 c, u32 d, u32 e, u32 f);
void sub_DllBattle_00064200(void *window, s32 message, s32 count, ...);
}

static __forceinline BtlMessageState *Message(View *view) { return reinterpret_cast<BtlMessageState *>(&view->m_190->m_3dc); }
static __forceinline void *Text(View *view) {
    Unk_DllBattle_Sub190 *screen = view->m_190;
    return screen->m_8fc;
}
static __forceinline void ShowMessage(View *view, u32 a, const u32 &b, u32 c, u32 d) {
    void *text = Text(view);
    sub_DllBattle_0005D648(&view->m_190->m_3dc, text, a, b, c, d);
}
static __forceinline void ShowValue(View *view, u32 a, u32 b, u32 c, u32 d) {
    Unk_DllBattle_Sub190 *screen = view->m_190;
    void *text = screen->m_8fc;
    sub_DllBattle_0005D648(&screen->m_3dc, text, a, b, c, d);
}

extern "C" void sub_DllBattle_00086EE0(void *reader, void *work) {
    View *view = static_cast<View *>(work);
    s32 message;
    s32 side;
    sub_DllBattle_00000578(reader, &message, 1);
    sub_DllBattle_00000578(reader, &side, 1);
    if (view->vf81()) {
        Unk_DllBattle_Sub190 *screen = view->m_190;
        sub_DllBattle_000004C0(screen->m_8fc, L"...");
        sub_DllBattle_0005D648(&screen->m_3dc, screen->m_8fc, 0, 0, 0, 0);
        return;
    }
    bool wait = false;
    bool next = false;
    switch (message) {
    case 8:
    case 9:
        if (view->vf34(view->vf33(0))) {
            sub_DllBattle_00064200(Text(view), 8, 1, view->vf33(0));
        } else {
            sub_DllBattle_00064200(Text(view), 9, 1, view->vf33(0));
        }
        next = true;
        break;
    case 10:
    case 11:
        if (view->vf34(view->vf33(0))) {
            sub_DllBattle_00064200(Text(view), 10, 2, view->vf33(0), view->vf33(1));
        } else {
            sub_DllBattle_00064200(Text(view), 11, 2, view->vf33(0), view->vf33(1));
        }
        next = true;
        break;
    case 0x11D:
        sub_DllBattle_00064200(Text(view), 0x11D, 1, view->vf33(0));
        break;
    case 15:
        wait = true;
        u32 pos0;
        u32 pos1;
        switch (view->vf25()) {
        case 0:
            sub_DllBattle_00064200(Text(view), 15, 2, view->vf33(0), view->vf16(view->vf35(view->vf33(0), 0))->GetM19());
            break;
        case 1:
            if (view->vf29()) {
                if (!(side != 0)) {
                    sub_DllBattle_00064200(Text(view), 15, 2, view->vf33(0), view->vf16(view->vf35(view->vf33(0), 0))->GetM19());
                }
                else {
                    sub_DllBattle_00064200(Text(view), 15, 2, view->vf33(1), view->vf16(view->vf35(view->vf33(1), 0))->GetM19());
                }
            } else {
                pos0 = view->vf35(view->vf33(0), 0);
                pos1 = view->vf35(view->vf33(0), 1);
                Unk_DllBattle_PokeParam *a0 = view->vf16(pos0);
                Unk_DllBattle_PokeParam *a1 = view->vf16(pos1);
                sub_DllBattle_00064200(Text(view), 16, 3, view->vf33(0), a0->GetM19(), a1->GetM19());
            }
            break;
        case 2:
        case 3:
            {
                Unk_DllBattle_PokeParam *b0 = view->vf16(1);
                Unk_DllBattle_PokeParam *b1 = view->vf16(3);
                Unk_DllBattle_PokeParam *b2 = view->vf16(5);
                sub_DllBattle_00064200(Text(view), 17, 4, 1, b0->GetM19(), b1->GetM19(), b2->GetM19());
            }
            break;
        case 4:
            {
                Unk_DllBattle_PokeParam *poke = view->vf16(1);
                if (poke->GetM0c() == 0x105) {
                    sub_DllBattle_00064200(Text(view), 0x11B, 1, 1);
                } else if (poke->GetM0c() == 0x106) {
                    sub_DllBattle_00064200(Text(view), 0x11C, 1, 1);
                } else {
                    sub_DllBattle_000003A8(0, 0, 0);
                    sub_DllBattle_00064200(Text(view), 0x11B, 1, 1);
                }
            }
            break;
        }
        break;
    default:
        sub_DllBattle_00064200(Text(view), message, 1, view->vf16(1)->GetM19());
        break;
    }
    if (next) {
        ShowValue(view, 0, 0, 0, 1);
    } else {
        ShowMessage(view, 0, 0, 0, 0);
        if (wait) {
            BtlMessageState *state = Message(view);
            if (state->m_d8 == 0) {
                sub_DllBattle_00000950(state->m_10, 1, 0);
            }
        }
    }
    Message(view)->m_cb = 0;
}
