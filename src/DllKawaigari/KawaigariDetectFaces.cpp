//@flags: fpreg
//~ DllKawaigari:0x0000288C sub_DllKawaigari_0000288C
#include "types.h"
#include "DllKawaigari/KgState.h"

extern "C" s32 sub_DllKawaigari_00005E68(const KgSourceImage *image, u8 *detector, s16 *count, s16 mode, s16 rotated);

// Clears the marks of the 20 faces and runs the detector on the input picture; gives the number of faces found.
extern "C" s16 sub_DllKawaigari_0000288C(KgInput *input, s32 flags) {
    KgWork *work = data_DllKawaigari_000F1BE8->m_work;
    s16 i = 0;
    do {
        KgMark *mark = work->m_marks[i];
        for (s32 j = 0; j < 45; j++) {
            mark[j].m_x = -1;
            mark[j].m_y = -1;
        }
        work->m_used[i] = 0;
        i++;
    } while (i < 20);
    work->m_selected = -1;
    u16 width = work->m_input.m_width;
    u16 height = work->m_input.m_height;
    if (width == 0 || height == 0) {
        return 0;
    }
    KgSourceImage image;
    image.m_width = width;
    image.m_4 = 1;
    image.m_height = height;
    image.m_6 = 0x20;
    image.m_planes[0] = input->m_image->m_data;
    s16 *count = &work->m_count;
    if ((flags & 1) == 0) {
        *count = 0;
    }
    s32 rotated = flags & 2;
    if (rotated != 0) {
        rotated = 1;
    }
    sub_DllKawaigari_00005E68(&image, work->m_detector, count, data_DllKawaigari_000F1BE8->m_0, rotated);
    if (*count < 1) {
        return 0;
    }
    for (s32 n = 0; n < 20; n++) {
        work->m_used[n] = 1;
    }
    work->m_selected = 0;
    return *count;
}
