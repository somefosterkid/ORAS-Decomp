//@flags: fpreg
//! DllStrInput:0x00002F90 sub_DllStrInput_00002F90
#include "types.h"
#include "DllStrInput/StrInputHelpers.h"
extern "C" u32 sub_DllStrInput_00002F90(StrInputScreen *self, s32 key)
{
    u16 c2;
    s32 key_c = key;
    StrInputHolder *h = self->m_64;
    u32 ok;
    s32 kind = 1;
    StrInputInner *in = &self->m_in;
    u16 ch = CurPage(in, h->m_tables)->m_chars[key_c];
    int kHeld3 = 3;
    bool kHeld0 = false;
    if (ch == 0x309B) {
        kind = kHeld0;
    }
    StrInputTables * h0 = h->m_tables;
    if (kind == 1 && ch != 0x309C) {
        if (in->m_max <= in->m_count) {
            goto fail;
        }
        c2 = CurPage(in, h0)->m_chars[key_c];
        const int &jt = in->m_pending;
        if (!(jt != kHeld0)) {
            sub_DllStrInput_00003338(self, c2);
        } else {
            sub_DllStrInput_000033E0(self, c2);
        }
        sub_DllStrInput_000034EC(self);
        in->m_count++;
        SetCursor(h->m_a, in->m_count);
        ok = 1;
    } else {
        u32 n = in->m_count;
        if (n == kHeld0 || in->m_pending != kHeld0) {
            goto fail;
        }
        h->m_c = kHeld0;
        StrInputTables *tables = h->m_tables;
        self->m_64->m_e = kHeld0;
        self->m_64->m_10 = kHeld0;
        {
            s32 at = n - 1;
            u16 c = in->m_chars[at];
            u16 h4 = c;
            bool h1 = h4;
            h->m_c = h1;
            if (h4 == kHeld0) {
                h->m_c = 0x3000;
            }
            bool kHeld0_in = kHeld0;
            s16 h2 = h->m_e;
            if ((s8)h2 == kHeld0_in) {
                h->m_e = 0x3000;
            }
            if (h->m_10 == kHeld0_in) {
                h->m_10 = 0x3000;
            }
            StrInputCombo *cb = tables->m_combo[kind];
            StrInputCombo * cb_in = cb;
            for (s32 i = kHeld0_in; i < cb_in->m_count; i++) {
                if ((s16)cb_in->m_e[i].m_from[0] == h->m_c && cb_in->m_e[i].m_from[0] == h->m_e && (s16)cb_in->m_e[i].m_from[2] == h->m_10) {
                    u16 t = cb_in->m_e[i].m_to[0];
                    h->m_c = t;
                    if (t == 0x3000) {
                        h->m_c = kHeld0_in;
                    }
                    StrInputCombo * h3 = cb_in;
                    t = h3->m_e[i].m_to[1];
                    h->m_e = t;
                    if (t == 0x3000) {
                        h->m_e = kHeld0_in;
                    }
                    t = h3->m_e[i].m_to[2];
                    h->m_10 = t;
                    u8 * h5 = self->m_68;
                    if (t == 0x3000) {
                        h->m_10 = kHeld0_in;
                    }
                    in->m_chars[at] = h->m_c;
                    sub_DllStrInput_00003E18(h->m_a, 3, &in->m_chars[at], at, h5);
                    ok = 1;
                    goto done;
                }
            }
        }
        goto fail;
    }
    goto done;
fail:
    ok = kHeld0;
done:
    in->m_pending = kHeld0;
    sub_DllStrInput_0000371C(h->m_a, in->m_count, kHeld0);
    sub_DllStrInput_000001B0(h->m_a->m_4, 3, 0x35, kHeld0);
    if (in->m_count == in->m_max) {
        sub_DllStrInput_00003574(self);
    }
    return ok;
}
