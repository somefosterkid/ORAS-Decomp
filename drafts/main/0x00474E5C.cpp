//! 0x00474E5C sub_main_00474E5C
#include "types.h"
#include "main/Unk_main_00474E5C.h"
#include "proto/sub_main_0011CA10.h"

extern "C" void sub_main_00128E4C(void *a0, u32 a1, void *a2);
extern "C" void *sub_main_0012BAFC(Unk_main_Heap *heap, u32 size);
extern "C" void sub_main_00139DA4(void *p);
extern "C" s32 sub_main_0046C048(Unk_main_00474E5C_Sheet *sheet, u16 id, int frame, int dir);

static __forceinline s32 ToSize(s32 n) { return n * 8 + 3; }

static __forceinline bool Ask1(u8 flags, int n) {
    if ((flags & 4) && n > 0) {
        return true;
    }
    return false;
}

static inline void Part_sub_main_00474E5C(Unk_main_00474E5C_Out *out_l, u8 h2) {
    out_l->m_8 = -1;
    out_l->m_10 = -1;
    if (h2 == 0) {
        out_l->m_14 = -1;
        out_l->m_38 = 0x12;
    } else {
        Unk_main_00474E5C_Out * h1 = out_l;
        h1->m_14 = -1;
        out_l->m_38 = 0x1A;
    }
}
extern "C" void sub_main_00474E5C(Unk_main_00474E5C_Self *self, Unk_main_00474E5C_Out *out,                                   Unk_main_00474E5C_Request *req, Unk_main_00474E5C_Context *ctx) {
    Unk_main_00474E5C_Out * out_l = out;
    Unk_main_00474E5C_Request * h5 = req;
    Unk_main_00474E5C_Request * req_self = h5;
    Unk_main_00474E5C_Sheet *const &ref = self->m_448;
    Unk_main_00474E5C_Sheet *sheet = ref;
    self->m_44d = 3;
    Unk_main_00474E5C_Request * h7 = req_self;
    if (sheet) {
        u16 h9 = h5->m_0;
        u8 dir = req_self->m_3;
        const Unk_main_00474E5C_Entry *entry = &sheet->m_30[((u16) (h7->m_0)) - 1];
        int n = req_self->m_2;
        u8 flags = entry->m_3;
        int k = 0;
        u8 h4 = flags;
        u8 h10 = h4;
        if (Ask1(flags, n)) {
            if (h10 & 2) {
                k = n + 1;
            } else {
                k = n;
            }
        } else if (dir == 1 && (flags & 2)) {
            k = 1;
        }
        Unk_main_00474E5C_Frame * h0 = sheet->m_34;
        if (entry->m_2 <= k) {
            k = 0;
        }
        const Unk_main_00474E5C_Frame *frame = &h0[entry->m_0 + k];
        if (entry->m_2 <= (s8)n) {
            n = 0;
        }
        s32 first = sub_main_0046C048(sheet, ((u16) (h9)), n, dir);
        s32 second = sub_main_0046C048(ref, h5->m_0, frame->m_1, 0);
        out_l->m_28 = ToSize(first);
        out_l->m_2c = ToSize(second);
        if (frame->m_0 & 1) {
            out_l->m_32 = 1;
        }
        if (frame->m_0 & 2) {
            out_l->m_30 = 1;
        }
        h4 = frame->m_0;
        if (h4 & 4) {
            out_l->m_31 = 1;
        }
    } else {
        Unk_main_00474E5C_Entry *table = (Unk_main_00474E5C_Entry *)sub_main_0012BAFC(ctx->m_4, sub_main_0011CA10(out_l->m_0, 0));
        sub_main_00128E4C(out_l->m_0, 0, table);
        s32 size = table[req_self->m_0 - 1].m_0 * 8 + 3;
        out_l->m_28 = size;
        out_l->m_2c = size;
        sub_main_00139DA4(table);
    }
    Unk_main_00474E5C_Self * h3 = self;
    u8 h2 = self->m_36d;
    Part_sub_main_00474E5C(out_l, h2);
    if (h3->m_36d == 0) {
        out_l->m_38 = 0x12;
    } else {
        out_l->m_38 = 0x1A;
    }
    Unk_main_00474E5C_Request * h12 = req_self;
    out_l->m_33 = h12->m_4;
}
