//! DllKawaigari:0x00005398 sub_DllKawaigari_00005398
#include "types.h"
#include "DllKawaigari/KawaigariSampleTable.h"

extern s32 data_DllKawaigari_000F1BF0; // width of the image buffer
extern s32 data_DllKawaigari_000F1BF4; // height of the image buffer
extern KawaigariSampleTable data_DllKawaigari_000F1D20;

// Halves the picture size until it fits 640x480 and turns the sample positions into offsets for that size.
extern "C" s32 sub_DllKawaigari_00005398(s32 width, s32 height) {
    if (width * height > 640 * 480) {
        do {
            width /= 2;
            height /= 2;
        } while (width * height > 640 * 480);
    }
    data_DllKawaigari_000F1BF0 = width;
    data_DllKawaigari_000F1BF4 = height;
    s32 size = width * height;
    s32 i = 0;
    while (i < 560) {
        const KawaigariSamplePos *pos = &data_DllKawaigari_000F1D20.m_positions[i][0];
        data_DllKawaigari_000F1D20.m_offsets[i][0] = pos->x + pos->y * width + pos->plane * size;
        pos = &data_DllKawaigari_000F1D20.m_positions[i][1];
        data_DllKawaigari_000F1D20.m_offsets[i][1] = pos->x + pos->y * width + pos->plane * size;
        pos = &data_DllKawaigari_000F1D20.m_positions[i][2];
        data_DllKawaigari_000F1D20.m_offsets[i][2] = pos->x + pos->y * width + pos->plane * size;
        pos = &data_DllKawaigari_000F1D20.m_positions[i][3];
        data_DllKawaigari_000F1D20.m_offsets[i][3] = pos->x + pos->y * width + pos->plane * size;
        pos = &data_DllKawaigari_000F1D20.m_positions[i][4];
        data_DllKawaigari_000F1D20.m_offsets[i][4] = pos->x + pos->y * width + pos->plane * size;
        pos = &data_DllKawaigari_000F1D20.m_pos[i];
        data_DllKawaigari_000F1D20.m_offset[i] = pos->x + pos->y * width + pos->plane * size;
        i++;
    }
    return 0;
}
