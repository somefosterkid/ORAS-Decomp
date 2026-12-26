//@flags: fpreg
//! 0x00498610 sub_main_00498610
#include "types.h"
#include "main/Unk_main_BlobTable.h"
#include "main/Unk_main_BlobKind.h"

extern "C" void sub_main_0049804C(Unk_main_BlobTable *t, s32 idx, s16 *a, s16 *n, s16 *c, u8 **p1, u8 **p2);

static __forceinline void ClearOutputs(s16 *out, s16 **hi, s16 **lo)
{
    *out = -1;
    for (s32 j = 0; j < 8; j++) {
        if (hi[j] != 0) {
            *hi[j] = -1;
        }
        if (lo[j] != 0) {
            *lo[j] = -1;
        }
    }
}

extern "C" void sub_main_00498610(Unk_main_BlobTable *t, s32 idx, s16 i, s16 *out, s16 *num,
                                  s16 *a0, s16 *b0, s16 *a1, s16 *b1, s16 *a2, s16 *b2, s16 *a3, s16 *b3,
                                  s16 *a4, s16 *b4, s16 *a5, s16 *b5, s16 *a6, s16 *b6, s16 *a7, s16 *b7)
{
    s32 h0;
    s16 *hi[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    s16 *lo[8] = { b0, b1, b2, b3, b4, b5, b6, b7 };
    s16 n;
    s16 a;
    s16 c;
    u8 *p1;
    u8 *p2;
    sub_main_0049804C(t, idx, &a, &n, &c, &p1, &p2);
    *num = c;
    if (i < n) {
        if (n > 0) {
            s16 stride = ((c & 1) == 0 ? 1 : 2) + c / 2;
            h0 = i * stride;
            *out = (t->m_4 == 0) ? ((const s16 *)p2)[h0] + 0x18d : ((const s16 *)p2)[h0] + 0x1c8;
            for (s16 j = 0; j < 8; j++) {
                if (j < c) {
                    u8 kind = p2[stride * i * 2 + j + 2];
                    u8 kind_in = kind;
                    if (hi[j] != 0) {
                        *hi[j] = (kind_in & 0xfc) >> 2;
                    }
                    if (lo[j] != 0) {
                        *lo[j] = kind_in & 3;
                    }
                } else {
                    if (hi[j] != 0) {
                        *hi[j] = -1;
                    }
                    if (lo[j] != 0) {
                        *lo[j] = -1;
                    }
                }
            }
        } else {
            ClearOutputs(out, hi, lo);
        }
    } else {
        s32 kept = 0;
        sub_00126174(kept, 0, 0);
        ClearOutputs(out, hi, lo);
    }
}
