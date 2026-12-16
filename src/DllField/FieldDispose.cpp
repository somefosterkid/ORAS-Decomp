#include "DllField/FieldDisposeOwner.h"

FieldDisposeSys *sub_003FE92C();
void sub_0012BCA4(u32);
bool f_DllField_00094DF0(void *buffer);
FieldDevPart *f_DllField_0008C078(FieldDevice *dev);
void f_DllField_00090648(void *obj, u32 id, u32 value);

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

// DllField:0x000596DC (10 words off: r5 keeps the loaded object across the info load)
//  f_DllField_000596DC
u32 f_DllField_000596DC()
{
    FieldDevice *dev = sub_003FE92C()->m_holder0C->m_dev48;
    void *obj = f_DllField_0008C078(dev)->m_36c0;
    f_DllField_00090648(obj, 0x21, dev->m_info164->m_0c);
    return 0;
}
