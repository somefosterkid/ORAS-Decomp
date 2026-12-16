//@flags: fpreg
#include "Unk_main_vtable_005D6934.h"
#include "proto/sub_001797F0.h"
#include "proto/sub_00179A88.h"


//! 0x0025152C sub_0025152C
void sub_0025152C(Unk_Stream *s, Unk_main_Blob *b) {
    if (b->m_10) {
        Unk_StreamBuf *buf = sub_00179A88(s);
        sub_001797F0(buf, b->m_0c + b->m_18, b->m_10, 0xFFFFFFFF);
    }
}
