//@flags: fpregNoai
//! 0x0041D620 sub_main_0041D620
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_0041D620.h"
#include "main/Unk_main_flow_0041D130_A0.h"

// kept for its caller
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)



extern "C" void sub_main_0041DA20(Unk_main_Self_0041D620 *self, Unk_main_Anim_0041D620 *arg1, Unk_main_TexMap_0041D620 *arg2) {
    u8 temp_r4;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r0 = M2C_FIELD(arg1, u8 ***, 0);
    if (M2C_FIELD(*temp_r0, u32 (**)(u8 **), 0x24)(temp_r0) > (u32) M2C_FIELD(arg1, u16 *, 4)) {
        temp_r0_2 = M2C_FIELD(arg1, u8 ***, 0);
        temp_r0_3 = M2C_FIELD(*temp_r0_2, u8 *(**)(u8 **, u16), 0x28)(temp_r0_2, M2C_FIELD(arg1, u16 *, 4));
        temp_r4 = M2C_FIELD(arg1, u8 *, 6);
        if ((u32) (M2C_FIELD(temp_r0_3, s32 *, 0x30) & 3) > (u32) temp_r4) {
            { u8 * *g_34 = &M2C_FIELD(temp_r0_3, u8 * *, 0x34); temp_r0_4 = (*g_34) + (temp_r4 << 5);
            CopyBlockTo<f32, 8>((f32 *) &M2C_FIELD(temp_r0_4, f32 *, 0), (const f32 *) &M2C_FIELD(arg2, f32 *, 0));
            M2C_FIELD(temp_r0_3, u8 *, 0x4D) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0x4D) & 0xFB); }
}
    }
}

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_00325C64(Unk_main_TexMap_0041D620 *texMap);
extern "C" Unk_main_TexMap_0041D620 * sub_main_00325A64(void *texMap);

extern "C" void sub_main_0041D620(Unk_main_Self_0041D620 *self, Unk_main_Anim_0041D620 *anim)
{
    Unk_main_TexMap_0041D620 tex;
    const Unk_main_TexMap_0041D620 *src;
    nw::lyt::Material *mat;
    s32 kept1 = 0;
    if (anim->m_4 < anim->m_0->GetMaterialNum() && anim->m_6 < (mat = anim->m_0->GetMaterial(anim->m_4))->m_memNum.texMap) {
        src = reinterpret_cast<Unk_main_TexMap_0041D620 *>(mat->m_mem) + anim->m_6;
        CopyBlockTo<u32, 8>(reinterpret_cast<u32 *>(&anim->m_c), reinterpret_cast<const u32 *>(src));
    } else {
        sub_main_0011F074(kept1, kept1, kept1);
        sub_main_00325C64(&tex);
        src = &tex;
        CopyBlockTo<u32, 8>(reinterpret_cast<u32 *>(&anim->m_c), reinterpret_cast<const u32 *>(src));
    }
    switch (anim->m_7) {
    case 0:
        break;
    case 1:
    case 2:
        anim->m_8 = kept1;
        break;
    case 3:
        anim->m_8 = anim->m_0->m_b7_0 ? 1 : 2;
        break;
    }
    switch (anim->m_7) {
    case 0:
        break;
    case 1:
        sub_main_00325C64(&tex);
        tex.m_0 = self->m_14.m_0;
        tex.m_4 = self->m_14.m_4;
        tex.m_8 = self->m_14.m_8;
        tex.m_a = self->m_14.m_a;
        tex.m_c = self->m_14.m_c;
        tex.m_e = self->m_14.m_e;
        tex.m_10_8 = self->m_14.m_10_0;
        Unk_main_TexMap_0041D620 *tex_at = &tex;
        Unk_main_TexMap_0041D620 * r_ = sub_main_00325A64(tex_at);
        sub_main_0041DA20(self, anim, r_);
        break;
    case 2:
        break;
    case 3:
        anim->m_0->m_b7_0 = kept1;
        break;
    }
}
