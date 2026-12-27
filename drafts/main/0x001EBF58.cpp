//! 0x001EBF58 sub_main_001EBF58
#include "types.h"
#include "main/Unk_main_sub_001EBF58.h"

extern "C" void *sub_main_0013FA78(u32 size, void *owner, u32 flag);
extern "C" Unk_StrBuf_001EBF58 *sub_main_0012B740(void *mem, u32 len, Unk_main_Heap *heap);
extern "C" void sub_00300CDC(void *dst, const void *src, u32 size);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" void sub_main_004EA9A4(Unk_Entry_001EBF58 *entry, Unk_StrBuf_001EBF58 *str);
extern "C" void sub_main_004CF360(Unk_StrBuf_001EBF58 *str, u16 *dst, s32 len);
extern "C" u32 sub_main_004D38E0(Unk_main_EventPlayer *p, u32 a);
extern "C" s32 sub_main_00153310(u32 a0);
extern "C" s32 sub_main_001532D8(u32 a0);
extern "C" s32 sub_main_0012FD84(u32 a0);
extern "C" s32 sub_main_00168F1C(u32 a0);
extern "C" u32 sub_main_002DC98C(const void *data, u32 size, u32 seed);
extern "C" void sub_main_0012FF84(u8 *dst, const u8 *src);
extern "C" void sub_main_004D3964(Unk_main_EventPlayer *p, u8 *dst);
extern "C" void sub_main_004EAB5C(Unk_Entry_001EBF58 *entry, u8 *dst);
extern "C" void sub_main_004A78A4(void *src, Unk_Rec78_001EBF58 *dst);
extern "C" void sub_main_001F04B0(Unk_Rec78_001EBF58 *dst);
extern "C" void sub_main_001399F0(s64 *time);
extern "C" void sub_main_0012B724(s64 *time);
extern "C" s32 sub_main_0016AC24(s64 *time);
extern "C" s8 sub_main_0013E9F0(s64 *time);
extern "C" s8 sub_main_0013E928(s64 *time);
extern "C" s8 sub_main_0013E984(s64 *time);
extern "C" s8 sub_main_0013EA4C(s64 *time);
extern "C" s8 sub_main_0013EABC(s64 *time);

static __forceinline Unk_StrBuf_001EBF58 *NewStrBuf(Unk_Self_001EBF58 *self) {
    void *mem = sub_main_0013FA78(0x10, self->m_0, 1);
    if (mem != 0) {
        return sub_main_0012B740(mem, 0xD, self->m_0);
    }
    return 0;
}

extern "C" s32 sub_main_001EBF58(Unk_Self_001EBF58 *self, Unk_Src_001EBF58 *src, Unk_Param_001EBF58 *param) {
    if (src->m_120 != 0) {
        Unk_StrBuf_001EBF58 *str = NewStrBuf(self);
        self->m_8->m_0 = param->m_1;
        self->m_8->m_1 = param->m_2;
        self->m_8->m_2 = 0xE281;
        self->m_8->m_4 = param->m_18d != 0;
        sub_00300CDC(self->m_8->m_6, param->m_1ae, 0x4A);
        sub_00145334(self->m_8->m_50, param->m_1f8, 0x4A);
        for (s32 i = 0; i < 4; i++) {
            if (src->m_5c[i] != 0) {
                self->m_8->m_9c[i].m_0 = src->m_5c[i]->m_38;
                self->m_8->m_9c[i].m_10 = src->m_5c[i]->m_e;
                self->m_8->m_9c[i].m_11 = src->m_5c[i]->m_f;
                sub_main_004EA9A4(src->m_5c[i], str);
                sub_main_004CF360(str, self->m_8->m_ec[i], 0xD);
            }
        }
        if (src->m_49 != 0) {
            for (s32 i = 0; i < 3; i++) {
                u32 a = sub_main_004D38E0(src->m_4c[0], i);
                u32 b = sub_main_004D38E0(src->m_4c[1], i);
                u32 c = sub_main_004D38E0(src->m_4c[2], i);
                u32 d = sub_main_004D38E0(src->m_4c[3], i);
                self->m_8->m_154[i] = sub_main_00153310(a);
                self->m_8->m_16c[i] = sub_main_001532D8(a);
                self->m_8->m_178[i] = sub_main_0012FD84(a);
                self->m_8->m_184[i] = sub_main_00168F1C(a);
                self->m_8->m_154[i + 3] = sub_main_00153310(c);
                self->m_8->m_16c[i + 3] = sub_main_001532D8(c);
                self->m_8->m_178[i + 3] = sub_main_0012FD84(c);
                self->m_8->m_184[i + 3] = sub_main_00168F1C(c);
                self->m_8->m_154[i + 6] = sub_main_00153310(b);
                self->m_8->m_16c[i + 6] = sub_main_001532D8(b);
                self->m_8->m_178[i + 6] = sub_main_0012FD84(b);
                self->m_8->m_184[i + 6] = sub_main_00168F1C(b);
                self->m_8->m_154[i + 9] = sub_main_00153310(d);
                self->m_8->m_16c[i + 9] = sub_main_001532D8(d);
                self->m_8->m_178[i + 9] = sub_main_0012FD84(d);
                self->m_8->m_184[i + 9] = sub_main_00168F1C(d);
            }
            self->m_8->m_190 = 0;
        } else {
            for (s32 i = 0; i < 6; i++) {
                u32 a = sub_main_004D38E0(src->m_4c[0], i);
                u32 b = sub_main_004D38E0(src->m_4c[1], i);
                self->m_8->m_154[i] = sub_main_00153310(a);
                self->m_8->m_16c[i] = sub_main_001532D8(a);
                self->m_8->m_178[i] = sub_main_0012FD84(a);
                self->m_8->m_184[i] = sub_main_00168F1C(a);
                self->m_8->m_154[i + 6] = sub_main_00153310(b);
                self->m_8->m_16c[i + 6] = sub_main_001532D8(b);
                u32 b_in = b;
                self->m_8->m_178[i + 6] = sub_main_0012FD84(b_in);
                self->m_8->m_184[i + 6] = sub_main_00168F1C(b_in);
            }
            self->m_8->m_190 = 0;
        }
        self->m_8->m_192 = src->m_48 != 0 ? src->m_11e : 0x65;
        self->m_8->m_193 = param->m_199;
        Unk_Work_001EBF58 *work = self->m_8;
        work->m_194 = 0;
        work->m_198 = 0;
        work->m_19c = 0;
        self->m_8->m_1a0 = sub_main_002DC98C(self->m_8, 0x1A0, 0xFFFFFFFF);
        self->m_8->m_1a8 = src->m_128;
        self->m_8->m_1b8 = src->m_4;
        self->m_8->m_1d8 = src->m_24;
        self->m_8->m_1e0 = src->m_2c;
        if (src->m_88 != 0) {
            sub_00300CDC(self->m_8->m_1f8, src->m_88->GetData(), src->m_88->GetSize());
        }
        sub_main_0012FF84(self->m_8->m_1fc, src->m_9b);
        self->m_8->m_204 = src->m_0;
        self->m_8->m_205 = src->m_1;
        self->m_8->m_206 = src->m_49;
        self->m_8->m_207 = src->m_b0;
        self->m_8->m_208 = src->m_b1;
        self->m_8->m_20a = src->m_114;
        self->m_8->m_20c = src->m_4a;
        self->m_8->m_20d = 0;
        self->m_8->m_210 = src->m_124;
        sub_00300CDC(self->m_8->m_214, src->m_120, 0xC00);
        for (s32 i = 0; i < 4; i++) {
            if (src->m_4c[i] != 0) {
                self->m_8->m_e14[i].m_0 = 1;
                sub_main_004D3964(src->m_4c[i], self->m_8->m_e14[i].m_4);
            } else {
                self->m_8->m_e14[i].m_0 = 0;
            }
            Unk_Src_001EBF58 * h0 = src;
            if (h0->m_5c[i] != 0) {
                self->m_8->m_2694[i].m_0 = 1;
                sub_main_004EAB5C(h0->m_5c[i], self->m_8->m_2694[i].m_1);
            } else {
                self->m_8->m_2694[i].m_0 = 0;
            }
        }
        for (s32 i = 0; i < 4; i++) {
            if (src->m_6c[i] != 0) {
                sub_main_004A78A4(src->m_6c[i], &self->m_8->m_2c58[i]);
            } else {
                sub_main_001F04B0(&self->m_8->m_2c58[i]);
            }
        }
        self->m_8->m_2e38 = 0xE281;
        self->m_8->m_2e3a = 0;
        self->m_8->m_2e3c = sub_main_002DC98C(&self->m_8->m_1a8, 0x2C94, 0xFFFFFFFF);
        self->m_8->m_2e40 = 0;
        self->m_8->m_2e48 = 0;
        self->m_8->m_2e44 = 0;
        self->m_8->m_2e58.m_0 = 2000;
        self->m_8->m_2e58.m_2 = 1;
        self->m_8->m_2e58.m_3 = 1;
        self->m_8->m_2e58.m_4 = 0;
        self->m_8->m_2e58.m_5 = 0;
        self->m_8->m_2e58.m_6 = 0;
        s64 time;
        sub_main_001399F0(&time);
        sub_main_0012B724(&time);
        self->m_8->m_2e50.m_0 = sub_main_0016AC24(&time);
        self->m_8->m_2e50.m_2 = sub_main_0013E9F0(&time);
        self->m_8->m_2e50.m_3 = sub_main_0013E928(&time);
        self->m_8->m_2e50.m_4 = sub_main_0013E984(&time);
        self->m_8->m_2e50.m_5 = sub_main_0013EA4C(&time);
        self->m_8->m_2e50.m_6 = sub_main_0013EABC(&time);
        self->m_c = 1;
        self->m_10 = -1;
        delete str;
        return 1;
    }
    return 0;
}
