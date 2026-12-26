//! 0x00338B84 sub_main_00338B84
#include "types.h"
#include "Unk_main_vtable_005DBEB4_String.h"
#include "proto/sub_00145334.h"

extern "C" {
void sub_main_00339C0C(Unk_Vec4f *out, const Unk_DrawerColor *colors, s32 mode);
void sub_main_00339364(Unk_main_vtable_005DBEB4 *self, Unk_DrawerStringBuffer *buf);
u32 *sub_main_001F9854(u32 *cmd, s32 flag);
void sub_00142C0C(const void *addr, u32 size);
}

extern const u32 data_005B08E8[24];
extern const u32 data_005B0948[4];
extern const u32 data_005B0958[4];
extern const u32 data_005B0968[12];
extern const u32 data_005B0998[12];

static inline bool IsAlpha(s32 f) { return f == 0xB || f == 8; }
static inline u32 ColorU32(Unk_DrawerColor c) {
    u32 v = c.r << 0x10;
    v |= c.g << 16;
    v |= c.b << 8;
    v |= c.a;
    return v;
}
static inline bool ColorNe(const Unk_DrawerColor &a, const Unk_DrawerColor &b) { u32 x = ColorU32(a); u32 y = ColorU32(b); return x != y; }
static inline void SetColors(Unk_main_vtable_005DBEB4 *self, const Unk_DrawerColor *const &colors, const s32 &mode) {
    sub_main_00339C0C(&self->m_674[self->m_27], colors, mode);
    self->m_658.w = (u32)(self->m_27 + 3);
    self->m_27 += 4;
    self->m_690 = 1;
}

static __forceinline bool Ask1(s32 prevFmt) {
    if (prevFmt == -1) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u8 done, Unk_main_vtable_005DBEB4 *self) {
    if (done != 0 && self->m_24 != 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00338B84(Unk_main_vtable_005DBEB4 *self, const Unk_DrawerStringInfo *info) {
    s32 i;
    Unk_main_vtable_005DBEB4 * self_in;
    u32 count;
    Unk_DrawerStringBuffer *buf = info->m_44;
    count = buf->m_4;
    {
        u32 max = buf->m_6;
        buf->m_1c = 0;
        buf->m_24 = 0;
        if (count > max) {
            count = max;
        }
    }
    buf->m_8 = 1;
    Unk_DrawerColor colors[2];
    self_in = self;
    if (count != 0) {
        self_in->m_690 = 0;
        self_in->m_658.x = 0.0f;
        self_in->m_278 = 0x80000023;
        self_in->m_27c = 0xF02C0;
        buf->Push(data_005B08E8, sizeof(data_005B08E8));
        colors[0] = info->m_18;
        colors[1] = info->m_1c;
        SetColors(self_in, colors, info->m_20);
        u8 *used = buf->m_c;
        {
            s32 bytes = ((count + 7) & 0xFFFEFFFF) >> 3;
            while (bytes > 0) {
                used[--bytes] = 0;
            }
        }
        u32 border = 0;
        s32 next = 0;
        Unk_DrawerGlyph *glyphs = buf->m_28;
        s32 prevFmt = -1;
        s32 filter = -1;
        u32 addr = 0;
        for (u32 done = 0; done < count;) {
            i = next;
            while ((used[i / 8] >> (i % 8)) & 1) {
                i++;
            }
            next = i + 1;
            Unk_DrawerGlyph *g = &glyphs[i];
            if (addr != g->m_28->m_8) {
                addr = g->m_28->m_8;
                if (Ask2(done, self_in)) {
                    sub_main_00339364(self_in, buf);
                }
                s32 fmt = g->m_28->m_10;
                if (fmt != prevFmt) {
                    bool alpha = IsAlpha(fmt);
                    if (!Ask1(prevFmt)) {
                        if (IsAlpha(prevFmt) != alpha) {
                            buf->Push(alpha ? data_005B0958 : data_005B0948, sizeof(data_005B0948));
                        }
                        buf->PushQuad();
                    } else {
                        buf->Push(alpha ? data_005B0998 : data_005B0968, sizeof(data_005B0968));
                    }
                    prevFmt = fmt;
                    const s32 &k_2 = 0xF008E;
                    buf->Command(fmt, k_2);
                } else {
                    buf->PushQuad();
                }
                const s32 &k_3 = 0x11001;
                buf->Command(k_3, 0x40080);
                buf->Command(addr, 0xF0085);
                if (g->m_28->m_c != border) {
                    border = g->m_28->m_c;
                    buf->Command(border, 0xF0082);
                }
                s32 value = g->m_28->m_4->vf25();
                if (filter != value) {
                    filter = value;
                    const s32 &k_4 = 0xF0083;
                    buf->Command(value, k_4);
                }
            }
            for (s32 j = i; j < count; j++) {
                if (!((used[j / 8] >> (j % 8)) & 1) && glyphs[j].m_28->m_8 == addr) {
                    Unk_DrawerGlyph *e = &buf->m_28[j];
                    if (ColorNe(colors[0], e->m_10) || ColorNe(colors[1], e->m_14)) {
                        colors[0] = e->m_10;
                        colors[1] = e->m_14;
                        const Unk_DrawerStringInfo *info_in1 = info;
                        SetColors(self_in, colors, info_in1->m_20);
                    }
                    self_in->m_658.z = (u32)self_in->m_26;
                    self_in->m_670[self_in->m_26++] = e->m_18;
                    self_in->m_658.y = (u32)self_in->m_26;
                    self_in->m_670[self_in->m_26++] = e->m_0;
                    s32 bit = j % 8;
                    used[j / 8] = (used[j / 8] & ~(1 << bit)) | (1 << bit);
                    self_in->m_668[self_in->m_24] = self_in->m_658;
                    done++;
                    self_in->m_24++;
                    if (self_in->m_24 > 25 || self_in->m_26 > 30 || self_in->m_27 > 24) {
                        sub_main_00339364(self_in, buf);
                    }
                }
            }
        }
        if (self_in->m_24 != 0) {
            sub_main_00339364(self_in, buf);
        }
        self_in->m_27 = 0;
        if (buf->m_9 & 2) {
            u32 *cmd = buf->m_10 + buf->m_1c;
            u32 size = buf->m_1c * 4 + 8;
            if (size & 0xF) {
                u32 size_in = size;
                s32 n = 4 - (s32)((size_in << 28) >> 30);
                for (s32 k = 0; k < n; k++) {
                    *cmd++ = 0;
                }
            }
            cmd = sub_main_001F9854(cmd, 1);
            buf->m_1c = cmd - buf->m_10;
            sub_00142C0C(buf->m_10, buf->m_1c * 4);
        }
    }
}
