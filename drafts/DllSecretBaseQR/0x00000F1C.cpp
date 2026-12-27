//@flags: fpreg
//! DllSecretBaseQR:0x00000F1C sub_DllSecretBaseQR_00000F1C
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"
#include "DllSecretBaseQR/SecretBaseQRData.h"
#include "Unk_main_vtable_005D4860.h"

extern "C" {
void sub_DllSecretBaseQR_00000190(void *p);
void sub_DllSecretBaseQR_00000198(void *p);
u32 sub_DllSecretBaseQR_00000288(void *dst, const void *src, u32 size);
void sub_DllSecretBaseQR_00000268(u32 id, u32 a, s32 b, u32 c);
void *sub_DllSecretBaseQR_00000270(u32 size, Unk_sub_main_004F2D98_Arg1 *heap, u32 align);
void sub_DllSecretBaseQR_00000278(void *dst, u32 size);
void sub_DllSecretBaseQR_00000280(SecretBaseQRSource *dst);
void sub_DllSecretBaseQR_00000290(void *dst, const void *src, u32 size);
void *sub_DllSecretBaseQR_00000298(Unk_main_Heap *heap, u32 size, u32 align);
void sub_DllSecretBaseQR_000002A0(void *dst, const SecretBaseQRRecord *src, u32 size);
Unk_main_vtable_005D4860 *sub_DllSecretBaseQR_000002A8(void *p);
u32 sub_DllSecretBaseQR_000002B0(u32 size, s32 a, s32 b);
u8 *sub_DllSecretBaseQR_000002B8(u32 size, Unk_sub_main_004F2D98_Arg1 *heap, u32 align);
void sub_DllSecretBaseQR_000002C0(Unk_main_vtable_005D4860 *self, u8 *work, u32 size);
s32 sub_DllSecretBaseQR_000002C8(Unk_main_vtable_005D4860 *self, const SecretBaseQRInput *in);
s32 sub_DllSecretBaseQR_000002D0(Unk_main_vtable_005D4860 *self);
void sub_DllSecretBaseQR_000002D8(u32 a, u32 b, u32 c);
void sub_DllSecretBaseQR_000002E0(Unk_main_vtable_005D4860 *self, u32 a, u32 b);
void sub_DllSecretBaseQR_000002E8(Unk_main_vtable_005D4860 *self, SecretBaseQRImage *out, u32 a);
void sub_DllSecretBaseQR_000002F0(void *p);
u8 *sub_DllSecretBaseQR_000002F8(Unk_DllSecretBaseQR_vtable_000054D8_Poly *p, u32 a);
void sub_DllSecretBaseQR_00000300(u8 *p, u32 a);
u32 sub_DllSecretBaseQR_00000308(Unk_sub_main_00362D1C_Arg0 *p, s32 a, u32 b);
s32 sub_DllSecretBaseQR_00000310(u32 format, u32 width, u32 height, SecretBaseQRPixel *data, u32 tex, u32 *out);
u64 sub_DllSecretBaseQR_000001A8();
void sub_DllSecretBaseQR_00002354(u8 *dst, const u8 *src);
void sub_DllSecretBaseQR_00002368(u8 *dst, const u8 *src);
}

static __forceinline u32 ImageSize(const u32 &width, u32 height, const u32 &bpp) {
    u64 n = (u64)bpp * width * height;
    return n == (u32)n ? (u32)n : 0;
}

extern "C" u32 sub_DllSecretBaseQR_00000F1C(Unk_DllSecretBaseQR_vtable_000054D8 *self) {
    SecretBaseQRPixel *f;
    u32 workSize;
    SecretBaseQRSource *src = (SecretBaseQRSource *)sub_DllSecretBaseQR_00000270(sizeof(SecretBaseQRSource), reinterpret_cast<Unk_sub_main_004F2D98_Arg1 *>(self->m_28.field_4), 1);
    sub_DllSecretBaseQR_00000278(src, sizeof(SecretBaseQRSource));
    sub_DllSecretBaseQR_00000280(src);
    if (src->m_b9 == 0 || src->m_10 != 0xffff) {
        self->m_c4 = 0x10;
        self->m_c8 = 0;
        sub_DllSecretBaseQR_00000268(0x6006f, 0, -1, 0);
        if (src) {
            sub_DllSecretBaseQR_00000190(src);
        }
        return 0x14;
    }
    SecretBaseQRRecord *rec = (SecretBaseQRRecord *)sub_DllSecretBaseQR_00000270(sizeof(SecretBaseQRRecord), reinterpret_cast<Unk_sub_main_004F2D98_Arg1 *>(self->m_28.field_4), 1);
    SecretBaseQRRecord * rec_in = rec;
    rec_in->m_0 = src->m_0;
    rec_in->m_8 = src->m_8;
    rec_in->m_c = src->m_10;
    rec_in->m_10 = src->m_c0;
    rec_in->m_14 = src->m_c4;
    rec_in->m_18 = src->m_21c;
    rec_in->m_11a = src->m_2e;
    rec_in->m_11b = src->m_2f;
    rec_in->m_11c = src->m_b8;
    rec_in->m_11d = src->m_b9;
    rec_in->m_11e = src->m_ba;
    rec_in->m_11f = src->m_bb;
    rec_in->m_120 = src->m_bc;
    rec_in->m_121 = src->m_bd;
    rec_in->m_122 = src->m_be;
    rec_in->m_123 = src->m_c8;
    rec_in->m_124 = src->m_c9;
    rec_in->m_125 = src->m_ca;
    rec_in->m_207 = src->m_1d2;
    rec_in->m_208 = src->m_1d3;
    rec_in->m_209 = src->m_218;
    rec_in->m_20a_0 = src->m_219_0;
    rec_in->m_20a_1 = src->m_219_1;
    rec_in->m_20b = src->m_21a;
    rec_in->m_20c = src->m_21b;
    sub_DllSecretBaseQR_00000288(rec_in->m_1a, src->m_14, sizeof(rec_in->m_1a));
    sub_DllSecretBaseQR_00000290(rec_in->m_34, src->m_30, sizeof(rec_in->m_34));
    u32 r_ = sub_DllSecretBaseQR_00000288(rec_in->m_56, src->m_52, sizeof(rec_in->m_56));
    sub_DllSecretBaseQR_00000290(rec_in->m_78, src->m_74, sizeof(rec_in->m_78));
    sub_DllSecretBaseQR_00000288(rec_in->m_9a, src->m_96, r_);
    sub_DllSecretBaseQR_00000288(rec_in->m_bc, src->m_21e, sizeof(rec_in->m_bc));
    sub_DllSecretBaseQR_00000288(rec_in->m_d6, src->m_1d4, sizeof(rec_in->m_d6));
    sub_DllSecretBaseQR_00000288(rec_in->m_f8, src->m_1f6, sizeof(rec_in->m_f8));
    sub_DllSecretBaseQR_00002368(rec_in->m_19e, src->m_161);
    sub_DllSecretBaseQR_00000288(rec_in->m_1a3, src->m_16e, sizeof(rec_in->m_1a3));
    sub_DllSecretBaseQR_00000288(rec_in->m_1bc, src->m_187, sizeof(rec_in->m_1bc));
    sub_DllSecretBaseQR_00000288(rec_in->m_1d5, src->m_1a0, sizeof(rec_in->m_1d5));
    sub_DllSecretBaseQR_00000288(rec_in->m_1ee, src->m_1b9, sizeof(rec_in->m_1ee));
    sub_DllSecretBaseQR_00002354(rec_in->m_20e, src->m_166);
    sub_DllSecretBaseQR_00000288(rec_in->m_126, src->m_cb, sizeof(rec_in->m_126));
    u8 *packed = (u8 *)sub_DllSecretBaseQR_00000298(self->m_28.field_8, 0x400, 0x20);
    sub_DllSecretBaseQR_000002A0(packed, rec_in, sizeof(SecretBaseQRRecord));
    void *p = sub_DllSecretBaseQR_00000270(sizeof(Unk_main_vtable_005D4860), reinterpret_cast<Unk_sub_main_004F2D98_Arg1 *>(self->m_28.field_4), 1);
    Unk_main_vtable_005D4860 *encoder = p ? sub_DllSecretBaseQR_000002A8(p) : 0;
    workSize = sub_DllSecretBaseQR_000002B0(sizeof(SecretBaseQRSource), 2, 1);
    u8 *work = sub_DllSecretBaseQR_000002B8(workSize, reinterpret_cast<Unk_sub_main_004F2D98_Arg1 *>(self->m_28.field_4), 1);
    sub_DllSecretBaseQR_000002C0(encoder, work, workSize);
    SecretBaseQRInput in;
    in.m_8 = 0x10;
    in.m_c = 1;
    in.m_10 = 2;
    in.size = sizeof(SecretBaseQRSource);
    in.m_14 = 0;
    in.data = packed;
    if (!sub_DllSecretBaseQR_000002C8(encoder, &in)) {
        self->m_c4 = 0x10;
        self->m_c8 = 0;
        sub_DllSecretBaseQR_00000268(0x6006f, 0, -1, 0);
        if (src) {
            sub_DllSecretBaseQR_00000190(src);
        }
        if (rec_in) {
            sub_DllSecretBaseQR_00000190(rec_in);
        }
        if (work) {
            sub_DllSecretBaseQR_000002F0(work);
        }
        delete encoder;
        sub_DllSecretBaseQR_00000198(packed);
        return 0x14;
    }
    if (sub_DllSecretBaseQR_000002D0(encoder) != 1) {
        sub_DllSecretBaseQR_000002D8(0, 0, 0);
    }
    sub_DllSecretBaseQR_000002E0(encoder, 0, 0);
    u32 size = ImageSize(0x100, 0x100, sizeof(u32));
    SecretBaseQRImage code;
    code.data = (u8 *)sub_DllSecretBaseQR_00000298(self->m_28.field_8, size, 0x80);
    sub_DllSecretBaseQR_000002E8(encoder, &code, 0);
    SecretBaseQRPixel *d = (SecretBaseQRPixel *)sub_DllSecretBaseQR_00000298(self->m_28.field_8, size, 0x80);
    const SecretBaseQRPixel *pic = (const SecretBaseQRPixel *)code.data;
    for (u32 y = 0; y < 0x100; y++) {
        if (y >= 12) {
            u32 row = y - 12;
            for (u32 x = 0; x < 0x100; x++) {
                if (x < 178) {
                    d[y * 0x100 + x + 12].r = pic[row * 178 + x].r;
                    d[y * 0x100 + x + 12].g = pic[row * 178 + x].g;
                    d[y * 0x100 + x + 12].b = pic[row * 178 + x].b;
                } else if (x + 12 < 0x100) {
                    d[y * 0x100 + x + 12].r = 0;
                    d[y * 0x100 + x + 12].g = 0;
                    d[y * 0x100 + x + 12].b = 0;
                }
            }
        }
    }
    f = (SecretBaseQRPixel *)sub_DllSecretBaseQR_00000298(self->m_28.field_8, size, 0x80);
    for (u32 y = 0; y < 0x100; y++) {
        for (u32 x = 0; x < 0x100; x++) {
            f[y * 0x100 + x].r = d[(0xff - y) * 0x100 + x].r;
            f[y * 0x100 + x].g = d[(0xff - y) * 0x100 + x].g;
            f[y * 0x100 + x].b = d[(0xff - y) * 0x100 + x].b;
        }
    }
    Unk_DllSecretBaseQR_vtable_000054D8_Poly *view = self->m_40;
    sub_DllSecretBaseQR_00000300(sub_DllSecretBaseQR_000002F8(view, 0), 0x41);
    u32 tex = sub_DllSecretBaseQR_00000308(view->m_5c, 0, 10);
    u32 out[4];
    s32 result = sub_DllSecretBaseQR_00000310(0x65, 0x100, 0x100, f, tex, out);
    sub_DllSecretBaseQR_00000198(code.data);
    if (d) {
        sub_DllSecretBaseQR_000002F0(d);
    }
    if (f) {
        sub_DllSecretBaseQR_000002F0(f);
    }
    if (src) {
        sub_DllSecretBaseQR_00000190(src);
    }
    if (rec_in) {
        sub_DllSecretBaseQR_00000190(rec_in);
    }
    if (work) {
        sub_DllSecretBaseQR_000002F0(work);
    }
    delete encoder;
    sub_DllSecretBaseQR_00000198(packed);
    self->m_c0 = 0xff;
    if (result >= 0) {
        self->m_c4 = 0xf;
        self->m_c8 = 6;
        self->m_d0 = sub_DllSecretBaseQR_000001A8();
        sub_DllSecretBaseQR_00000268(0x60040, 0, -1, 0);
    } else {
        self->m_c4 = 0x10;
        self->m_c8 = 0;
        sub_DllSecretBaseQR_00000268(0x6006f, 0, -1, 0);
    }
    return 0x14;
}
