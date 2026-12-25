//@flags: fpreg
//! DllPssFavorite:0x000007A4 sub_DllPssFavorite_000007A4
#include "types.h"
#include "DllPssFavorite/Unk_DllPssFavorite_vtable_0000331C.h"
extern "C" int sub_DllPssFavorite_000001D0(void *input);
extern "C" int sub_DllPssFavorite_000001D8(void *input);
extern "C" void sub_DllPssFavorite_000001E0(f32 *rect, void *layout, int a, int pane);
extern "C" u32 sub_DllPssFavorite_000001E8(void *input);
extern "C" u32 sub_DllPssFavorite_000001F0(void *input);
extern "C" void sub_DllPssFavorite_000001F8(void *input);
extern "C" int sub_DllPssFavorite_00000200(void *input);
extern "C" int sub_DllPssFavorite_000007A4(Unk_DllPssFavorite_vtable_0000331C *self, void *input, bool locked)
{
    self->m_7d = locked;
    if (locked && !sub_DllPssFavorite_000001D0(input)) {
        if (sub_DllPssFavorite_000001D8(input)) {
            f32 rect[4];
            sub_DllPssFavorite_000001E0(rect, self->m_5c, 0, 0x40);
            u32 x = sub_DllPssFavorite_000001E8(input);
            u32 y = sub_DllPssFavorite_000001F0(input);
            f32 d = rect[2] - rect[0];
            d = d >= 0.0f ? d : -d;
            u16 height = 0xF0 - self->m_88;
            u16 width = d;
            if (x <= width && y < height) {
                self->m_7c = 1;
                self->m_78->Stop();
            }
        } else if (self->m_7c) {
            Unk_DllPssFavorite_vtable_0000331C_Poly *list = self->m_78;
            sub_DllPssFavorite_000001F8(input);
            s16 speed = sub_DllPssFavorite_00000200(input);
            if (speed >= 0x3C) {
                speed = 0x3C;
            } else if (speed <= -0x3C) {
                speed = -0x3C;
            }
            list->Scroll(speed);
        }
    } else {
        if (self->m_7c) {
            self->m_78->m_24 = 1;
            self->m_7c = 0;
            return 0;
        }
        return 1;
    }
    return 0;
}
