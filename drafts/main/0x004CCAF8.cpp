//@flags: fpregO2
//! 0x004CCAF8 sub_main_004CCAF8
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "main/Unk_CamCurves_004CCAF8.h"
extern "C" s32 sub_main_004CC84C(void *self, s32 key);
extern "C" Unk_CamCurves_004CCAF8 *sub_main_004C4178(void *table, s32 key);
extern "C" void sub_main_004CCAF8(u8 *self, s32 *a, s32 *b, s32 *c, s32 key) {
    if (sub_main_004CC84C(self, key) != 8) {
        *a = 0;
        *b = 0;
        *c = 0;
        return;
    }
    Unk_CamCurves_004CCAF8 *e = sub_main_004C4178(self + 0x20, key);
    if (!(e->m_flags & 0x24) && nw::gfx::ResOffset<u8>(&e->m_offset14) != 0) {
        *a = 1;
    } else {
        *a = 0;
    }
    if (!(e->m_flags & 0x12) && nw::gfx::ResOffset<u8>(&e->m_offsetC) != 0) {
        *b = 1;
    } else {
        *b = 0;
    }
    if (!(e->m_flags & 9) && nw::gfx::ResOffset<u8>(&e->m_offset10) != 0) {
        *c = 1;
    } else {
        *c = 0;
    }
}
