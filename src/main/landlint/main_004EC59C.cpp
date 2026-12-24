//! 0x004EC59C sub_main_004EC59C
#include "types.h"
#include "Unk_main_004EC59C.h"
#include "main/sub_main_0014EA9C.h"
static __forceinline u16 Get(Unk_main_004EC59C *t, u32 i) {
    if (i >= t->m_1c >> 1) {
        sub_main_0014EA9C(0, 0, 0);
        return 0;
    }
    return t->m_18[i];
}
extern "C" bool sub_main_004EC59C(Unk_main_004EC59C *t, u32 i) {
    return Get(t, i) != 0;
}
