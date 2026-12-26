//@flags: fpreg
//! 0x004184FC sub_main_004184FC
#include "types.h"
#include "main/Unk_sub_004184FC.h"

extern "C" int sub_main_002CD4E0(Unk_sub_004184FC_Reader *reader, const u8 *data, u32 size, bool flag);
extern "C" u32 sub_main_002CD55C(s32 width, s32 height);
extern "C" u32 sub_main_002CD61C(Unk_sub_004184FC_Reader *reader, u8 *dst, u32 dstSize, const u8 *data, u32 size, s32 width, s32 height, s32 format, s32 arg8);
extern "C" u32 sub_main_002CD6C4(Unk_sub_004184FC_Reader *reader, u8 *dst, u32 dstSize, const u8 *data, u32 size, s32 width, s32 height, s32 format, s32 arg8, s32 shift);
extern "C" u32 sub_main_00418168(Unk_sub_004184FC_Reader *reader, u8 *leftDst, u8 *rightDst, u32 dstSize, const u8 *data, u32 size, s32 width, s32 height, u32 limit, s32 format, s32 shift);
extern "C" void *sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" Unk_sub_004184FC_Heap **sub_main_0040B000();
extern "C" u32 sub_main_004B2848(Unk_sub_004184FC_Reader *reader);
extern "C" u32 sub_main_004B2878(u32, Unk_sub_004184FC_Reader *reader);

static __forceinline void Decode(Unk_sub_004184FC *self, s32 format, bool flag) {
    if (!(!sub_main_002CD4E0(&self->m_8, self->m_1c, self->m_20, flag))) {
        u32 r_ = sub_main_004B2848(&self->m_8);
        s32 width = r_;
        s32 height = sub_main_004B2878(r_, &self->m_8);
        s32 outWidth = width;
        s32 outHeight = height;
        self->m_68 = 0;
        s32 fitWidth = width;
        s32 fitHeight = height;
        s32 height_in = height;
        if (flag ? self->m_51 : self->m_50) {
            s32 maxWidth = flag ? self->m_3c : self->m_2c;
            s32 maxHeight;
            if (flag) {
                maxHeight = self->m_40;
            } else {
                maxHeight = self->m_30;
            }
            s32 shift = 0;
            while (fitWidth > maxWidth || fitHeight > maxHeight) {
                shift++;
                fitWidth = (width + (1 << shift) - 1) >> shift;
                fitHeight = (height_in + (1 << shift) - 1) >> shift;
            }
            self->m_68 = shift;
            if (shift > 0) {
                outWidth = (width + (1 << shift) - 1) >> shift;
                outHeight = (height_in + (1 << shift) - 1) >> shift;
            }
        }
        if ((flag ? self->m_34 : self->m_24) > width) {
            return;
        }
        if (!((flag ? self->m_3c : self->m_2c) < fitWidth)) {
        } else {
            return;
        }
        if ((flag ? self->m_38 : self->m_28) > height) {
            return;
        }
        if (!((flag ? self->m_40 : self->m_30) < fitHeight)) {
        } else {
            return;
        }
        if (self->m_68 > (flag ? self->m_4c : self->m_48)) {
            return;
        }
        if (self->m_52) {
            self->m_5c = sub_main_002CD55C(outWidth, outHeight);
            self->m_54 = static_cast<u8 *>((*sub_main_0040B000())->Alloc(self->m_5c, 0x20));
            self->m_58 = static_cast<u8 *>((*sub_main_0040B000())->Alloc(self->m_5c, 0x20));
        } else if (self->m_5c < sub_main_002CD55C(outWidth, outHeight)) {
            return;
        }
        s32 shift = self->m_68;
        if (flag) {
            if (shift == 0) {
                self->m_8.SetWorkSize(self->m_44);
                self->m_60 = sub_main_002CD61C(&self->m_8, self->m_54, self->m_5c, self->m_1c, self->m_20, fitWidth, fitHeight, format, 1);
            } else {
                self->m_8.SetWorkSize(self->m_44);
                const s32 &k = 1;
                self->m_60 = sub_main_002CD6C4(&self->m_8, self->m_54, self->m_5c, self->m_1c, self->m_20, outWidth << shift, outHeight << shift, format, k, shift);
            }
            if (self->m_60 != 0) {
                sub_main_00300CDC(self->m_58, self->m_54, self->m_60);
            }
        } else {
            self->m_60 = sub_main_00418168(&self->m_8, self->m_54, self->m_58, self->m_5c, self->m_1c, self->m_20, fitWidth, fitHeight, self->m_44, format, shift);
        }
    }
}

extern "C" bool sub_main_004184FC(Unk_sub_004184FC * self, bool flag, s32 format) {
    Unk_sub_004184FC *self_s = self;
    if (self->m_52) {
        if (self->m_54 != 0) {
            (*sub_main_0040B000())->Free(self->m_54);
            self->m_54 = 0;
        }
        if (self->m_58 != 0) {
            (*sub_main_0040B000())->Free(self->m_58);
            self->m_58 = 0;
        }
        self->m_5c = 0;
    }
    self->m_64 = format;
    self->m_60 = 0;
    Decode(self, format, flag);
    if (self_s->m_60 == 0 && self_s->m_52) {
        (*sub_main_0040B000())->Free(self_s->m_54);
        (*sub_main_0040B000())->Free(self_s->m_58);
        self_s->m_54 = 0;
        self_s->m_58 = 0;
        self_s->m_5c = 0;
    }
    return self_s->m_60 != 0;
}
