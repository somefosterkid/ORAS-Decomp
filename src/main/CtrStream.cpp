#include "types.h"
#include "proto/sub_001D1DC8.h"
#include "main/CtrStream.h"
#include "main/CtrFile.h"

//! 0x001C26E0 sub_001C26E0
void sub_001C26E0(CtrStreamNode* p, u8 v)
{
    if (!(p->m_flags26 & 4)) {
        p->m_flags26 |= 4;
        p->m_count++;
    }
    p->m_27 = v;
}

u32 sub_001D03A8(u32, u32);
void sub_001D0130(u32);

//! 0x001C31E8 sub_001C31E8
u32 sub_001C31E8(u32 a, u32 b, u32* out)
{
    u32 r = 0x2721;
    if (out) {
        *out = 0;
        r = sub_001D03A8(a, b);
        if (r != 0 && *out != 0) {
            sub_001D0130(*out);
            *out = 0;
        }
    }
    return r;
}

u32 sub_001D1FF8();
u32 sub_001C5654(u32*, s32*, u8*, u32*);
void sub_001C9E48(void*);
extern "C" CtrConnState data_00687B20;
extern "C" CtrBufferHolder data_00617A78;

//! 0x001C3830 sub_001C3830
u32 sub_001C3830()
{
    sub_001D1FF8();
    CtrConnState* s = &data_00687B20;
    if (sub_001C5654(&s->m_60, &s->m_50, s->m_7c, &s->m_6c)) {
        return 1;
    }
    sub_001D1FF8();
    CtrBufferHolder* h = &data_00617A78;
    if (h->m_buffer) {
        sub_001C9E48(h->m_buffer);
        h->m_buffer = 0;
    }
    return 0;
}


//! 0x001C4954 sub_001C4954
void sub_001C4954(CtrFile* f)
{
    if (f->m_handle) {
        f->m_ops->close(f->m_handle);
    }
    if (f->m_buf30) sub_001D1DC8(f->m_buf30);
    if (f->m_buf34) sub_001D1DC8(f->m_buf34);
    if (f->m_buf2c) sub_001D1DC8(f->m_buf2c);
    if (f->m_flags90 & 1) sub_001D1DC8(f);
}

//! 0x001C484C sub_001C484C
s32 sub_001C484C(CtrFile* f, u32 a, u32 b, u32 c)
{
    s32 before = f->m_ops->getPos(f->m_handle);
    s32 r = f->m_ops->read(f->m_handle, a, b, c);
    if (r == 0) {
        if (f->m_ops->getPos(f->m_handle) != before) {
            f->m_pos80 = before;
        }
    }
    return r;
}
