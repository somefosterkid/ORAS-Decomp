//@flags: fpreg
//! DllKawaigari:0x0000DEF0 sub_DllKawaigari_0000DEF0
#include "types.h"
#include "DllKawaigari/KgSampleImage.h"

extern "C" {
void sub_DllKawaigari_000001A0(void *p, u32 n);
u32 f_DllKawaigari_0000D9F0(const void *data, u32 index);
u32 f_DllKawaigari_0000B180(const void *data, u32 index);
}

static inline s32 KgRoundAdd(s32 base, s32 v) {
    if (v >= 0) {
        s32 base_in = base;
        return base_in + (s32)((u32)(v + 0x800000) >> 24);
    }
    return base - (s32)((u32)(0x800000 - v) >> 24);
}

extern "C" s32 sub_DllKawaigari_0000DEF0(const KgSampleImage *src, u16 *dst, s32 baseX, s32 baseY, u32 areaW, u32 areaH, s32 cosVal, s32 sinVal, u32 cols, u32 rows) {
    u16 value;
    u32 sum;
    s16 py;
    s32 u;
    s32 v;
    s16 x;
    u32 boxW;
    s16 i;
    KgTexelReader read;
    s32 stepX;
    s16 j;
    u16 width;
    const void *data;
    s16 px;
    u16 count;
    u32 boxH;
    u16 height;
    s16 y;
    u16 format;
    s32 stepY;
    if (src == 0) {
        return -11;
    }
    width = src->m_width;
    height = src->m_height;
    format = src->m_format;
    if (format == 0x20) {
        if (src->m_data == 0) {
            return -13;
        }
        data = src->m_data;
        read = f_DllKawaigari_0000D9F0;
    } else if (format == 1) {
        if (src->m_data == 0) {
            return -13;
        }
        data = src->m_data;
        read = f_DllKawaigari_0000B180;
    } else if (format == 0x10 || format == 4) {
        if (src->m_data == 0) {
            return -13;
        }
        data = src->m_data;
        read = f_DllKawaigari_0000D9F0;
    } else {
        return -23;
    }
    if (dst != 0) {
        if (areaW == 0 || areaH == 0 || areaW > width || areaH > height) {
            return -26;
        }
        if (cols == 0 || rows == 0 || cols > 28 || rows > 20) {
            return -27;
        }
        if (cosVal < -0x40000 || cosVal > 0x40000 || sinVal < -0x40000 || sinVal > 0x40000) {
            return -21;
        }
        sub_DllKawaigari_000001A0(dst, 2 * cols * rows);
        stepX = (s16)(areaW * 32 / cols);
        stepY = (s16)((areaH << 5) / rows);
        boxW = areaW / cols;
        boxH = areaH / rows;
        if (boxW == 0) {
            boxW = 1;
        }
        if (boxH == 0) {
            boxH = 1;
        }
        for (y = -(s32)rows; y < (s16)rows; y += 2) {
            for (x = 0 - cols; x < (s16)cols; x += 2) {
                u = stepX * (x * sinVal - y * cosVal);
                v = stepY * (x * cosVal + y * sinVal);
                if (u >= 0) {
                    px = baseX + ((u32)(u + 0x800000) >> 24);
                } else {
                    px = baseX - ((u32)(0x800000 - u) >> 24);
                }
                if (v >= 0) {
                    py = baseY + ((u32)(v + 0x800000) >> 24);
                } else {
                    py = baseY - ((u32)(0x800000 - v) >> 24);
                }
                sum = 0;
                count = 0;
                for (j = py; j < (s16)(py + (s16)boxH); j++) {
                    for (i = px; i < (s16)(px + (s16)boxW); i++) {
                        if (i >= 0 && (s16)width > i && j >= 0 && (s16)height > j) {
                            sum += read(data, j * width + i);
                            count++;
                        }
                    }
                }
                if (count != 0) {
                    value = sum / count;
                    dst[(s16)(((u16)(x + cols) >> 1) * rows + ((u16)(y + rows) >> 1))] = value;
                } else {
                    dst[(s16)(((u16)(x + cols) >> 1) * rows + ((u16)(y + rows) >> 1))] = 0;
                }
            }
        }
        return 0;
    }
    return -24;
}
