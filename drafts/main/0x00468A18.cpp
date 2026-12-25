//@flags: fpreg
//! 0x00468A18 sub_main_00468A18
#include "types.h"
#include <string.h>
#include "Unk_00468A18.h"
#include "proto/sub_00145334.h"
#include "proto/sub_0015EBE0.h"

extern "C" {
void *sub_001C9CE8(u32 size);
void sub_00300CDC(void *dst, const void *src, u32 n);
void sub_001C7688(Unk_00468A18_Data *data, u8 *parity);
void sub_003016E0(void *dst, u32 size);
}

static __forceinline u8 toLevel(u8 level) {
    switch (level) {
    case 1:
        return 0;
    case 2:
        return 3;
    case 3:
        return 2;
    default:
        return 1;
    }
}

static __forceinline void setData(Unk_00468A18_Symbol *s, s32 size, u8 *data) {
    s->m_14 = size;
    s->m_18 = data;
}

extern "C" bool sub_main_00468A18(Unk_00468A18 *self, Unk_00468A18_Out *out, const Unk_00468A18_In *in, u8 mode) {
    u8 parity;
    bool ok = true;
    memset(out, 0, sizeof(*out));
    if (in->m_0 == 0) {
        sub_00145334(self->m_180, "...", 0x1b);
        return false;
    }
    u32 num = in->m_c;
    if (!(num <= 1)) {
        out->m_10 = 1;
        out->m_0 = in->m_c;
    } else {
        out->m_10 = 0;
        out->m_0 = 1;
    }
    out->m_8.m_0 = in->m_0;
    out->m_8.m_4 = (u8 *)sub_001C9CE8(in->m_0 + 1);
    sub_0015EBE0(out->m_8.m_4, in->m_0 + 1);
    sub_00300CDC(out->m_8.m_4, in->m_4, in->m_0);
    sub_001C7688(&out->m_8, &parity);
    out->m_4 = (Unk_00468A18_Symbol *)sub_001C9CE8(out->m_0 * sizeof(Unk_00468A18_Symbol));
    sub_003016E0(out->m_4, out->m_0 * sizeof(Unk_00468A18_Symbol));
    for (s32 i = 0; i < out->m_0; i++) {
        Unk_00468A18_Symbol *s = &out->m_4[i];
        s->m_0 = i + 1;
        s->m_4 = out->m_0;
        s->m_2c = parity;
        s->m_8 = parity;
          s->m_10 = 0;
        s->m_c = in->m_8;
        s->m_10 = 0;
        s->m_2b = mode;
        s->m_24.m_1 = toLevel(in->m_14);
        s->m_24.m_0 = 0xff;
        s->m_26 = s->m_24;
        switch (out->m_10) {
        default:
            sub_00145334(self->m_180, "...", 0x15);
            ok = false;
            break;
        case 0:
            setData(out->m_4, out->m_8.m_0, out->m_8.m_4);
            ok = true;
            break;
        case 1:
            {
                u8 dataMode = out->m_4[i].m_2b;
                s32 sum = 0;
                for (s32 j = 0; j < i; j++) {
                    sum += out->m_4[j].m_14;
                }
                s32 size;
                if (i != out->m_0 - 1) {
                    size = (s32)((double)(i + 1) * ((double) ((double)out->m_8.m_0 / (double)out->m_0))) - sum;
                    if (dataMode == 8 && (size & 1)) {
                        size--;
                    }
                } else {
                    size = out->m_8.m_0 - sum;
                }
                out->m_4[i].m_18 = out->m_8.m_4 + sum;
                out->m_4[i].m_14 = size;
                ok = true;
                break;
            }
        case 2:
            break;
        }
        if (!ok) {
            return false;
        }
        s->m_20 = 4;
        s->m_1c = in->m_10;
    }
    return true;
}
