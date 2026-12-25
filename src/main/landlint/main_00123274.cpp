//! 0x00123274 sub_main_00123274
#include "types.h"
#include "Unk_Rec12_003F6DDC.h"
#include "main/sub_main_002FFAAC.h"
static __forceinline void Free(void *q, u8 n) { if (q) sub_main_002FFAAC(q, n); }
extern "C" void sub_main_00123274(Unk_Rec12_003F6DDC *p) {
    if (p->m_8) {
        Free(p->m_8, p->m_1);
        p->m_8 = 0;
    }
}
