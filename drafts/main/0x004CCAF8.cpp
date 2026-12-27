//@flags: fpreg
//! 0x004CCAF8 sub_main_004CCAF8
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "main/Unk_CamCurves_004CCAF8.h"
extern "C" s32 sub_main_004CC84C(void *self, s32 key);
extern "C" Unk_CamCurves_004CCAF8 *sub_main_004C4178(void *table, s32 key);
static inline const u8 *CurveA(const Unk_CamCurves_004CCAF8 *e) {
    if (e->m_flags & 0x24) return 0;
    return nw::gfx::ResOffsetOnce<u8>(&e->m_offset14);
}
static inline const u8 *CurveB(const Unk_CamCurves_004CCAF8 *e) {
    if (e->m_flags & 0x12) return 0;
    return nw::gfx::ResOffsetOnce<u8>(&e->m_offsetC);
}
static inline const u8 *CurveC(const Unk_CamCurves_004CCAF8 *e) {
    if (e->m_flags & 9) return 0;
    return nw::gfx::ResOffsetOnce<u8>(&e->m_offset10);
}

static inline void Put(s32 *out, const u8 *curve) { if (curve) *out = 1; else *out = 0; }
extern "C" void sub_main_004CCAF8(u8 *self, s32 *a, s32 *b, s32 *c, s32 key) {
    if (sub_main_004CC84C(self, key) != 8) {
        *a = 0;
        *b = 0;
        *c = 0;
        return;
    }
    const Unk_CamCurves_004CCAF8 *e = sub_main_004C4178(self + 0x20, key);
    Put(a, CurveA(e));
    Put(b, CurveB(e));
    Put(c, CurveC(e));
}
