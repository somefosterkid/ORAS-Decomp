//@flags: fpreg
#include "Unk_main_vtable_005D6934.h"

extern Unk_StreamBuf *sub_00179A88(Unk_Stream *s);
extern u32 sub_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);

//! 0x0025152C sub_0025152C
void sub_0025152C(Unk_Stream *s, Unk_main_Blob *b) {
    if (b->m_10) {
        Unk_StreamBuf *buf = sub_00179A88(s);
        sub_001797F0(buf, b->m_0c + b->m_18, b->m_10, 0xFFFFFFFF);
    }
}
