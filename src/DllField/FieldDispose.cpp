#include "DllField/FieldDisposeOwner.h"

FieldDisposeSys *sub_003FE92C();
void sub_0012BCA4(u32);
bool f_DllField_00094DF0(void *buffer);

//! DllField:0x00059658 f_DllField_00059658
bool f_DllField_00059658()
{
    sub_0012BCA4(8);
    FieldDisposeBuf *buf = &sub_003FE92C()->m_owner->m_buf;
    if (buf->m_buffer) {
        if (!f_DllField_00094DF0(buf->m_buffer))
            return false;
        if (buf->m_buffer) {
            delete (u8 *)buf->m_buffer;
            buf->m_buffer = 0;
        }
    }
    return true;
}
