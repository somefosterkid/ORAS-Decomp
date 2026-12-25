//! 0x004EC72C sub_main_004EC72C
#include "types.h"
#include "main/Unk_004EA808.h"
#include "main/sub_main_003A46D0.h"

extern "C" const wchar_t data_0057C5A0[];

extern "C" void sub_main_004EC72C(Unk_004EC72C *self, s32, wchar_t *buf, u32 size) {
    sub_main_003A46D0(buf, size, data_0057C5A0, self->m_4, self->m_8, self->m_C);
}
