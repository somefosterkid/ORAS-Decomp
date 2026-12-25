//! DllLangSelect:0x000010F4 sub_DllLangSelect_000010F4
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelect_00000A08.h"
extern "C" void sub_DllLangSelect_00000188(void *a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllLangSelect_000001B8(void *a, s32 b);
extern "C" s32 sub_DllLangSelect_000001C0(void *a, s32 b, s32 c);
extern s32 data_000020D8;

extern "C" s32 sub_DllLangSelect_000010F4(Unk_DllLangSelect_00000A08_Self *self) {
    Unk_DllLangSelect_00000A08_Input *input = self->m_18->m_4;
    if (sub_DllLangSelect_000001B8(input->m_4, 4) == 0 && sub_DllLangSelect_000001B8(input->m_4, 8) == 0) {
        if (sub_DllLangSelect_000001C0(input->m_c, 0x10, 0) != 0) {
            Unk_DllLangSelect_00000A08_View *view = self->m_18->m_0;
            sub_DllLangSelect_00000188(view->m_4, 0, 3, data_000020D8, 0);
            view->m_18 = 1;
            return 6;
        }
        sub_DllLangSelect_000001C0(input->m_c, 0x20, 0);
    }
    return 8;
}
