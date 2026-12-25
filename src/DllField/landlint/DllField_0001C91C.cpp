//! DllField:0x0001C91C sub_DllField_0001C91C
#include "types.h"
#include "DllField/Unk_DllField_vtable_001072DC.h"
extern "C" void *sub_DllField_00000360(void *);
extern "C" s32 sub_DllField_00000F40(void *str, s32 line);
extern "C" void sub_DllField_00000F48(void *window, void *str, s32 line, s32 lines, s32 x, s32 color);
extern "C" void sub_DllField_0009B368(Unk_DllField_vtable_001072DC_24 *, u8, s32);
static __forceinline void Print(Unk_DllField_vtable_001072DC *self, Unk_DllField_vtable_001072DC_Work *work) {
    void *str = sub_DllField_00000360(work->m_14);
    if (self->m_20->m_50 != 0) {
        s32 lines = sub_DllField_00000F40(str, 1);
        void *window = self->m_20->m_50;
        sub_DllField_00000F48(window, str, 1, lines, 0, 0xFFFF);
    }
}
extern "C" void sub_DllField_0001C91C(Unk_DllField_vtable_001072DC *self, s32 arg1, s32 arg2) {
    u32 state = self->m_value4;
    Unk_DllField_vtable_001072DC_Work *work = static_cast<Unk_DllField_vtable_001072DC_Work *>(self->m_value1C);
    switch (state) {
    case 0:
    case 2:
    case 3:
        Print(self, work);
        break;
    case 1:
        if (self->m_24->m_1dc != 0) {
            sub_DllField_0009B368(self->m_24, self->m_24->m_1dc, arg2);
            if (self->m_24->m_1dc != 0) break;
        }
        Print(self, work);
        break;
    }
}
