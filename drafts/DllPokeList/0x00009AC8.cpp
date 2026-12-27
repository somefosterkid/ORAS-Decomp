//@flags: fpreg
//! DllPokeList:0x00009AC8 sub_DllPokeList_00009AC8
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_00008C88.h"
#include "proto/sub_DllPokeList_00000264.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012230;
extern "C" s32 sub_DllPokeList_000001A4(void* p, u32 a);
extern "C" s32 sub_DllPokeList_000001C4(void* p);
extern "C" void* sub_DllPokeList_000002E4(PokeListCursor* m);
extern "C" bool sub_DllPokeList_000002EC(void* p);
extern "C" void sub_DllPokeList_00000414(u32 h, u32 v);
extern "C" int sub_DllPokeList_000004B4(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u8 sub_DllPokeList_00006B70(PokeListLayoutView* v);
extern "C" void sub_DllPokeList_00006C54(PokeListLayoutView* v, u32 page);
extern "C" void sub_DllPokeList_00007A34(PokeListCursor* m, s32 a);
extern "C" void sub_DllPokeList_00007C3C(PokeListWork* w, u32 page);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor* m);
extern const Unk_DllPokeList_Pair data_DllPokeList_00011260;
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012230;

static void ListSetup(PokeListCursor *m, const Unk_DllPokeList_ListParam &src)
{
    Unk_DllPokeList_ListParam p = src;
    sub_DllPokeList_00008C88(m, &p);
}

// exchange the pages of two slots (both indices are checked, neither is clamped)
static void SwapPages(PokeListPageState *st, u32 a, u32 b)
{
    if (b >= 8) {
        sub_DllPokeList_00000264(0, 0, 0);
    }
    if (a >= 8) {
        sub_DllPokeList_00000264(0, 0, 0);
    }
    u8 va = st->m_bytes[0x43 + a];
    u8 vb = st->m_bytes[0x43 + b];
    st->m_bytes[0x43 + b] = va;
    st->m_bytes[0x43 + a] = vb;
}

// drop the page being moved: stop the pane animation, play the cancel sound
static void CancelSwap(PokeListCursor *m)
{
    PokeListLayoutView *v = m->m_24->m_3c;
    sub_DllPokeList_000001A4(&v->m_c, 0);
    sub_DllPokeList_000001C4(&v->m_c);
    sub_DllPokeList_000004B4(0x6000A, 0, -1, 0);
    v->m_c4 = 0;
    m->m_31 = 7;
    m->m_30 = 0;
}

// the swap step: pick up the page under the cursor, then wait for the drop and exchange the two pages
extern "C" s32 sub_DllPokeList_00009AC8(PokeListCursor *m)
{
    PokeListCursor * h1;
    switch (m->m_40) {
    case 0:
        {
            PokeListCursor* a_11 = m;
            ListSetup(a_11, data_DllPokeList_00012230);
            PokeListPageState *st = m->m_1c;
            u8 page = st->Page(st->m_bytes[0x41]);
            sub_DllPokeList_00006C54(m->m_24->m_3c, page);
            m->m_30 = 1;
            m->m_31 = page;
            {
                s32 *g_40 = &m->m_40;
                (*g_40)++;
                break;
            }
        }
    case 1:
        {
            if (!sub_DllPokeList_000002EC(sub_DllPokeList_000002E4(m))) {
                CancelSwap(m);
            }
            PokeListCursor * v_in = m;
            if (v_in->m_30 != 0) {
                PokeListLayoutView * h0 = v_in->m_24->m_3c;
                u8 r = sub_DllPokeList_00006B70(h0);
                v_in->m_1c->m_bytes[0x40] = r;
                if (r != 9) {
                    sub_DllPokeList_00000414(v_in->m_c, r);
                }
                break;
            }
            PokeListPageState *st = v_in->m_1c;
            u32 a = st->m_bytes[0x40];
            if ((u16)a != 9) {
                u32 b = st->m_bytes[0x41];
                sub_DllPokeList_00007C3C(v_in->m_24, st->Page((s16)a));
                u32 h2 = b;
                if (h2 != 9 && a != 9) {
                    PokeListCursor * h3 = v_in;
                    SwapPages(h3->m_1c, a, h2);
                }
            } else {
                u32 c = st->m_bytes[0x41];
                h1 = v_in;
                if (c != 9) {
                    sub_DllPokeList_00000414(h1->m_c, c);
                }
            }
            sub_DllPokeList_00007A34(v_in, 0);
            {
                s32 step = 0;
                Unk_DllPokeList_Pair v = data_DllPokeList_00011260;
                sub_DllPokeList_00008A40(v_in);
                v_in->m_38 = v;
                v_in->m_40 = step;
            }
            break;
        }
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
