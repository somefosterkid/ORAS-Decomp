#include "Unk_main_vtable_005DBED8.h"

// fills a 16-byte buffer, then passes it on through slot 6
//! 0x003253F8 Unk_main_vtable_005DBED8::vf5
void Unk_main_vtable_005DBED8::vf5(u32 a1, u32 a2) {
    Unk_Buf16 buf;
    Unk_Buf16* out = &buf;
    sub_00166440(out);
    Unk_Buf16* next = out;
    vf6(next, a2);
}
