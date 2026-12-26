//~ 0x004BE968 sub_main_004BE968
#include "types.h"
#include "main/Unk_004BE898.h"
extern "C" s32 sub_main_004BE968(const Unk_004BE898 *p) {
    u32 n = (p->m_2c_0 * 32 << 0) + (p->m_2c_2 * 20);
    n += p->m_2c_4 * 4;
    n += p->m_34;
    return n;
}
