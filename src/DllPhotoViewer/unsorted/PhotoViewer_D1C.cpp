//@flags: fpreg
#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_this_00000C48.h"

extern "C" void sub_DllPhotoViewer_00000280(u32 obj, u32 a, u32 b, u32 c);
extern "C" void sub_DllPhotoViewer_00000288(PhotoViewerTmp *tmp, u32 size, u32 src);
extern "C" void sub_DllPhotoViewer_00000290(u32 obj, PhotoViewerTmp *tmp, u32 a);
extern "C" void sub_DllPhotoViewer_00000298(u32 obj, PhotoViewerTmp *tmp);
extern "C" void sub_DllPhotoViewer_000002A0(PhotoViewerTmp *tmp);
extern "C" void sub_DllPhotoViewer_000002A8(Unk_DllPhotoViewer_this_00000C48 *self, u32 a, u32 b, u32 c);
extern u32 data_DllPhotoViewer_00002008[];
extern u32 data_DllPhotoViewer_00002004;

//! DllPhotoViewer:0x00000D1C f_DllPhotoViewer_00000D1C
void f_DllPhotoViewer_00000D1C(Unk_DllPhotoViewer_this_00000C48 *self, u32 a, u32 b, u32 flag, u32 c) {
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
        sub_DllPhotoViewer_000002A8(self, c, 0x28, a);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x18, 0);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x1a, 0);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x28, 1);
    } else {
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x18, 1);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x1a, 1);
        sub_DllPhotoViewer_00000280(self->m_5C, 0, 0x28, 0);
        PhotoViewerTmp tmp;
        sub_DllPhotoViewer_00000288(&tmp, 0x200, self->m_74->m_4);
        sub_DllPhotoViewer_00000290(self->m_5C, &tmp, a);
        sub_DllPhotoViewer_00000298(self->m_5C, &tmp);
        self->m_84 = 1;
        sub_DllPhotoViewer_000002A0(&tmp);
    }
}
