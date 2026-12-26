//! DllPssCharaMenu:0x00002350 sub_DllPssCharaMenu_00002350
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_TextArgs.h"
#include "Unk_main_vtable_005DE3BC.h"

extern "C" void sub_DllPssCharaMenu_000002F0(void *window, s32 a, const Unk_main_vtable_005DE3BC *text, s32 b, s32 c);


extern "C" void sub_DllPssCharaMenu_00002350(Unk_DllPssCharaMenu_TextOwner *self, Unk_DllPssCharaMenu_TextSrc *src, const wchar_t *text, s32 kind) {
    Unk_main_vtable_005DE3BC str(text, src->m_heap);
    s32 flag;
    if ((kind != 0) && (kind == 1)) {
        flag = 1;
    } else {
        flag = 0;
    }
    sub_DllPssCharaMenu_000002F0(self->m_5c, 0, &str, flag, 0);
}
