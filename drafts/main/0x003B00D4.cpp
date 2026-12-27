//@flags: fpreg
//! 0x003B00D4 sub_main_003B00D4
#include "types.h"
#include "Unk_main_vtable_005DE7DC.h"
#include "Unk_main_vtable_005DF880.h"
#include "Unk_main_vtable_005DF8A0.h"

extern "C" s8 sub_main_001F43F0(void);
extern "C" s8 sub_main_001F4428(void);
extern "C" wchar_t *sub_main_001003CC(wchar_t *dst, const wchar_t *src);

static inline u32 TurnedIndex(u32 x, u32 y, u32 width, u32 height);
static inline const Unk_PixelRgba8 &PixelAt(const Unk_PixelRgba8 *src, u32 at);

// The screen is stored turned by a quarter: column x of it is row x of the picture.
static inline void TurnPicture(Unk_PixelRgba8 *dst, const Unk_PixelRgba8 *src, u32 width, u32 height, u32 srcWidth, u32 srcHeight) {
    if (src == 0) {
        return;
    }
    u32 skip = srcWidth - width;
    for (u32 x = 0; x < width; x++) {
        u32 at = (x + skip) * srcHeight;
        for (u32 y = 0; y < height; y++, at++) {
            dst[TurnedIndex(x, y, width, height)] = PixelAt(src, at);
        }
    }
}

extern "C" int sub_main_003B00D4(Unk_main_vtable_005DE7DC *self, const Unk_PixelRgba8 *left, const Unk_PixelRgba8 *right, u32 srcWidth,
                                 u32 srcHeight, Unk_WorkArea work, u32 quality) {
    if (!sub_main_001F43F0()) {
        return 2;
    }
    if (!sub_main_001F4428()) {
        return 3;
    }
    if (quality < 1 || quality > 100) {
        return 4;
    }
    TurnPicture(self->m_14, left, self->m_20, self->m_24, srcWidth, srcHeight);
    TurnPicture(self->m_18, right, self->m_20, self->m_24, srcWidth, srcHeight);
    if (right) {
        Unk_main_Heap *heap = self->m_c;
        Unk_main_vtable_005DF880 *request = new (heap) Unk_main_vtable_005DF880;
        request->SetQuality(quality);
        Unk_WorkArea area = work;
        const Unk_PixelRgba8 *leftOut = self->m_14;
        const Unk_PixelRgba8 *rightOut = self->m_18;
        u8 h2 = self->m_1c;
        request->SetPictures(leftOut, rightOut, MakePictureSize(self->m_20, self->m_24), h2);
        request->SetTitleId(self->m_28);
        request->SetWork(area);
        request->SetShared(1);
        bool saved = request->Save();
        if (!saved) {
            sub_main_001003CC(self->m_2e, request->GetFileName());
        } else {
            self->m_2e[0] = 0;
        }
        self->m_2d = saved;
        delete request;
    } else {
        Unk_main_Heap *heap = self->m_c;
        Unk_main_vtable_005DF8A0 *request = new (heap) Unk_main_vtable_005DF8A0;
        request->SetQuality(quality);
        Unk_WorkArea area = work;
        const Unk_PixelRgba8 *out = self->m_14;
        s32 h1 = self->m_1c;
        Unk_main_vtable_005DF8A0 * h3 = request;
        h3->SetPicture(out, MakePictureSize(self->m_20, self->m_24), (s16)h1);
        request->SetTitleId(self->m_28);
        Unk_WorkArea h4 = area;
        request->SetWork(h4);
        request->SetShared(1);
        bool saved = request->Save();
        if (!saved) {
            sub_main_001003CC(self->m_2e, request->GetFileName());
        } else {
            self->m_2e[0] = 0;
        }
        self->m_2d = saved;
        delete request;
    }
    if (self->m_2d) {
        return 4;
    }
    return 0;
}

static inline u32 TurnedIndex(u32 x, u32 y, u32 width, u32 height) {
    return width * height - (y * width + (width - x));
}

static inline const Unk_PixelRgba8 &PixelAt(const Unk_PixelRgba8 *src, u32 at) {
    return src[at];
}
