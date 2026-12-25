//! DllKawaigari:0x000236CC sub_DllKawaigari_000236CC
#include "types.h"
#include "DllKawaigari/KgGrayImage.h"
#include "DllKawaigari/Unk_DllKawaigari_000236CC.h"

extern KgPixelRect data_DllKawaigari_0006102C;
extern Unk_DllKawaigari_00021188_Result data_DllKawaigari_0006103C;
extern Unk_DllKawaigari_00021188_Result data_DllKawaigari_000617C4;
extern s32 data_DllKawaigari_0010697C[];
extern "C" u32 sub_DllKawaigari_00024458(s32 *p, s32 n);
extern "C" s32 sub_DllKawaigari_00024108(const s32 *vals, s32 n, Unk_DllKawaigari_00021188_Result *result);
extern "C" s32 sub_DllKawaigari_000023E0(const KgGrayImage *image, const KgPixelRect *rect, s32 *outX, s32 *outY);
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" s32 sub_DllKawaigari_00023F14(Unk_DllKawaigari_00020EE0_Self *range, const s32 *data);
extern "C" s32 sub_DllKawaigari_00003D78(Unk_DllKawaigari_000236CC_Work *work, s32 *a, s32 *b);

static __forceinline void ColumnSums(const KgGrayImage *image, const KgPixelRect &r, s32 *out)
{
    if (image->m_c <= 0x100) {
        KgPixelRect rect = r;
        s32 stride = image->m_stride;
        const u8 *pixels = image->m_pixels;
        const u8 *row = pixels + rect.m_top * stride;
        s32 i = 0;
        for (s32 x = rect.m_left; x < rect.m_right + 1; x++) {
            const u8 *p = row + x;
            out[i] = 0;
            for (s32 y = 0; y < rect.m_bottom - rect.m_top + 1; y++) {
                out[i] += p[y * stride];
            }
            i++;
        }
    }
}

static __forceinline s32 PixelSum(const KgGrayImage *image, const KgPixelRect &rect)
{
    if (image->m_c > 0x100) {
        return -1;
    }
    s32 bottom = rect.m_bottom;
    s32 top = rect.m_top;
    s32 left = rect.m_left;
    s32 sum = 0;
    s32 stride = image->m_stride;
    s32 right = rect.m_right;
    s32 rows = bottom + 1;
    for (s32 y = top; y < rows; y++) {
        const u8 *row = image->m_pixels + y * stride + left;
        for (s32 i = 0; i <= right - left; i++) {
            sum += row[i];
        }
    }
    return sum;
}

extern "C" s32 sub_DllKawaigari_000236CC(const KgGrayImage *image0, const KgGrayImage *image1, const KgGrayImage *image2,
                                         s32 x, s32 y, Unk_DllKawaigari_000236CC_Work *work)
{
    Unk_DllKawaigari_000236CC_Work * work_l = work;
    s32 x_l = x;
    work_l->m_4f1 = -1;
    s32 left = x_l - 0x10;
    work_l->m_4f2 = -1;
    data_DllKawaigari_0006102C.m_right = left + 0x1f;
    data_DllKawaigari_0006102C.m_left = left;
    data_DllKawaigari_0006102C.m_top = ((s32) (y - 0x10)) + work_l->m_528;
    data_DllKawaigari_0006102C.m_bottom = data_DllKawaigari_0006102C.m_top + work_l->m_530;
    ColumnSums(image0, data_DllKawaigari_0006102C, work_l->m_100);
    sub_DllKawaigari_00024458(work_l->m_100, 0x20);
    sub_DllKawaigari_00024458(work_l->m_100, 0x20);
    sub_DllKawaigari_00024458(work_l->m_100, 0x20);
    sub_DllKawaigari_00024108(work_l->m_100, 0x20, &data_DllKawaigari_0006103C);
    sub_DllKawaigari_000023E0(image0, &data_DllKawaigari_0006102C, data_DllKawaigari_0010697C - 3, data_DllKawaigari_0010697C);
    work_l->m_5ec = PixelSum(image1, data_DllKawaigari_0006102C);
    s32 sum1 = work_l->m_5ec;
    s32 sum2 = PixelSum(image2, data_DllKawaigari_0006102C);
    work_l->m_5f0 = sum2;
    work_l->m_5f4 = sum2 != 0 ? sub_DllKawaigari_000001B0(sum1 << 6, sum2) : 0x40;
    ColumnSums(image1, data_DllKawaigari_0006102C, work_l->m_180);
    sub_DllKawaigari_00024458(work_l->m_180, 0x20);
    sub_DllKawaigari_00024108(work_l->m_180, 0x20, &data_DllKawaigari_000617C4);
    s32 i;
    for (i = 0; i < data_DllKawaigari_0006103C.m_4; i++) {
        Unk_DllKawaigari_00020EE0_Self *range = &data_DllKawaigari_0006103C.m_3c8[i];
        if (range->m_4 <= 0x10 && 0x10 <= range->m_8) {
            sub_DllKawaigari_00023F14(range, work_l->m_100);
            work_l->m_490 = *range;
            work_l->m_510 = work_l->m_51c = range->m_10;
            break;
        }
    }
    Unk_DllKawaigari_000236CC_Work * work_in = work_l;
    if (data_DllKawaigari_0006103C.m_4 == i) {
        work_in->m_490.Clear();
        work_in->m_51c = 0x10;
        return 1;
    }
    work_in->m_4f1 = 1;
    if (sub_DllKawaigari_00003D78(work_in, work_in->m_100, work_in->m_200) < 0) {
        return -1;
    }
    work_in->m_4f2 = 1;
    return 0;
}
