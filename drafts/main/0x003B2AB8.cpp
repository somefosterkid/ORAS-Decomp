//! 0x003B2AB8 sub_003B2AB8
#include "types.h"
#include "main/Unk_sub_main_003DE1FC.h"
extern "C" u32 sub_001F6628(Unk_StrBuf_00139A34 *str);
extern "C" void sub_003B2ADC(void *accessor, u32 value);
extern "C" void sub_003B2AB8(Unk_PokeParam_003B274C *self, Unk_StrBuf_00139A34 *name) {
    sub_003B2ADC(self->m_c, sub_001F6628(name));
}
