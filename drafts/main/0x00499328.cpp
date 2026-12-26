//@flags: fpreg
//! 0x00499328 _Z12sub_00499328P16Unk_00499328_ObjiPsPPKaS1_S1_
#include "types.h"
#include "main/Unk_main_00499328.h"
void sub_00499328(Unk_00499328_Obj* self, s32 code, s16* count, const s8** list, s16* a, s16* b) {
    s16 i = code - 7;
    u16 end = self->m_28[i + 1];
    s16 start = self->m_28[i];
    s16 len = end - start;
    if (len > 2) {
        *count = (len - 2) / 2;
        *list = reinterpret_cast<const s8*>(self->m_28) + start;
        const s8* p = *list + *count * 2;
        *a = p[0];
        *b = p[1];
        return;
    }
    if (len != 0)
        sub_00126174(0, 0, 0);
    *count = 0;
    *list = 0;
    *a = -1;
    *b = -1;
}
