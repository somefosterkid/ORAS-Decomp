//@flags: fpreg
#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_this_00000C48.h"

extern "C" void sub_DllPhotoViewer_00000280(u32 obj, u32 a, u32 b, u32 c);
extern "C" void sub_DllPhotoViewer_000001A0(u32 obj, u32 a);
extern "C" void f_DllPhotoViewer_00000D1C(Unk_DllPhotoViewer_this_00000C48 *self, u32 a, u32 b, u32 c, u32 d);
extern u32 data_DllPhotoViewer_00002008[];
extern u32 data_DllPhotoViewer_00002004;

//! DllPhotoViewer:0x00000C48 f_DllPhotoViewer_00000C48
void f_DllPhotoViewer_00000C48(Unk_DllPhotoViewer_this_00000C48 *self, u32 mode) {
    u32 i = 0;
    do {
        sub_DllPhotoViewer_00000280(self->m_5C, 0, data_DllPhotoViewer_00002008[i], 0);
        i++;
    } while (i < 2);
    u32 *last = &data_DllPhotoViewer_00002004;
    sub_DllPhotoViewer_00000280(self->m_5C, 1, *last, 0);
    if (self->m_80 != 0) {
        sub_DllPhotoViewer_000001A0(self->m_80, 0);
    }
    switch (mode) {
    case 0:
    case 2:
    case 4:
        break;
    case 1:
        f_DllPhotoViewer_00000D1C(self, 8, 0, 1, 0);
        if (self->m_80 != 0) {
            sub_DllPhotoViewer_000001A0(self->m_80, 1);
        }
        break;
    case 3:
        sub_DllPhotoViewer_00000280(self->m_5C, 1, 0xc, 1);
        break;
    }
}
