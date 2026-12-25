//@flags: fpreg
//! 0x004CF210 sub_main_004CF210
#include "types.h"
#include "main/sub_main_004CF210.h"
#include "main/Unk_main_004CF210.h"
static __forceinline u32 GetOr(const Unk_main_004CF210 *t, u32 index, u8 slot, const int &none) {
    return index < t->m_710 ? sub_main_004BEB04(&t->m_708[index], slot) : none;
}
extern "C" int sub_main_004CF210(void *a0, u32 index) {
    Unk_main_004CF210 *self = static_cast<Unk_main_004CF210 *>(a0);
    int sum = 0;
    u32 i = 0;
    for (int j = 0;
    j < 1;
    j++) { for (;
    i < 4;
    i++) { sum += GetOr(self, index, i, j);
    } } return sum;
}
