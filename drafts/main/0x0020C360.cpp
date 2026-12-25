//@flags: fpregO2
//! 0x0020C360 f_main_0020C360
// fuzzy twin of DllPhotoViewer:0x00000D1C f_DllPhotoViewer_00000D1C (tools/g6/fuzzytwin.py, similarity 0.206)
#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_this_00000C48.h"

extern "C" void sub_DllPhotoViewer_00000280(u32 obj, u32 a, u32 b, u32 c);
extern "C" void sub_main_001784F0(PhotoViewerTmp *tmp, u32 size, u32 src);
extern "C" void sub_main_002517F8(u32 obj, PhotoViewerTmp *tmp, u32 a);
extern "C" void sub_main_0056E364(u32 obj, PhotoViewerTmp *tmp);
extern "C" void sub_main_00205618(PhotoViewerTmp *tmp);
extern "C" void sub_main_0018D5DC(Unk_DllPhotoViewer_this_00000C48 *self, u32 a, u32 b, u32 c);
extern u32 data_DllPhotoViewer_00002008[];
extern u32 data_DllPhotoViewer_00002004;

void f_main_0020C360(Unk_DllPhotoViewer_this_00000C48 *self, u32 a, u32 b, u32 flag, u32 c) {
    if (flag == 0) {
        u32 i = 0;
        do {
            sub_DllPhotoViewer_00000280(self->m_5C, 0, data_DllPhotoViewer_00002008[i], 0);
            i++;
        } while (i < 2);
        u32 *last = &data_DllPhotoViewer_00002004;
        sub_DllPhotoViewer_00000280(self->m_5C, 1, *last, 0);
    }
    sub_DllPhotoViewer_00000280(self->m_5C, c, 0x15, 1);
    if (b == 0) {
        sub_main_0018D5DC(self, 0, 0x28, a);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x18, 0);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x1a, 0);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x28, 1);
    } else {
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x18, 1);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x1a, 1);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x28, 0);
        PhotoViewerTmp tmp;
        sub_main_001784F0(&tmp, 0x200, self->m_74->m_4);
        sub_main_002517F8(self->m_5C, &tmp, a);
        sub_main_0056E364(self->m_5C, &tmp);
        self->m_84 = 1;
        sub_main_00205618(&tmp);
    }
}