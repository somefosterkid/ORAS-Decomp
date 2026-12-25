//! 0x00356928 sub_main_00356928
#include "types.h"
#include "main/Unk_main_struct_00356610.h"
#include "main/Zukan_BufferInit.h"
#include "main/sub_main_0011FCC4.h"

extern "C" void *_Z12sub_001235A8jPv(u32 size, void *heap);
extern "C" void *sub_main_0011EAF4(void *self, u32 a, s32 b, void *heap, s32 c, s32 d);
extern "C" void *sub_main_00120D18(void *self, void *heap);

extern "C" void sub_main_00356928(Unk_main_struct_00356610 *self, void *arg1, s32 arg2)
{
    if (arg1 != 0) {
        self->m_2c = arg1;
    } else {
        void *p = _Z12sub_001235A8jPv(0x28, self->m_0c);
        self->m_2c = p != 0 ? sub_main_0011EAF4(p, sub_main_0011FCC4(8), 0x98, self->m_0c, 1, 5) : 0;
        self->m_4c |= 2;
    }
    if (arg2 != 0) {
        self->m_30 = arg2;
    } else {
        void *p = _Z12sub_001235A8jPv(0x28, self->m_0c);
        if (p != 0) {
            p = sub_main_00120D18(p, self->m_0c);
        }
        self->m_30 = (s32)p;
        self->m_4c |= 4;
    }
    void *buf = _Z12sub_001235A8jPv(0x10, self->m_0c);
    if (buf != 0) {
        buf = Zukan_BufferInit(buf, 0x40, self->m_0c);
    }
    self->m_38 = buf;
    buf = _Z12sub_001235A8jPv(0x10, self->m_0c);
    if (buf != 0) {
        buf = Zukan_BufferInit(buf, 0x40, self->m_0c);
    }
    self->m_34 = buf;
}
