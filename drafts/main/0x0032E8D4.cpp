//! 0x0032E8D4 sub_main_0032E8D4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_struct_00128200.h"
#include "main/Unk_main_vtable_005DC398.h"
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


extern "C" s32 sub_main_00132F60(s32);
extern "C" s32 sub_main_00136570(Unk_main_struct_00128200 *self, u32);
extern "C" Unk_main_struct_00128200 *sub_main_001366E8(void);
extern "C" u64 sub_main_0013679C(Unk_main_struct_00128200 *self, u8 *, s32);
extern "C" u8 * sub_main_0015EBE0(void* p, u32 n);


extern s32 data_006173CC;

//! 0x0032E8D4 sub_main_0032E8D4
extern "C" void sub_main_0032E8D4(Unk_main_vtable_005DC398 *self, s32 arg1) {
    Unk_main_struct_00128200 *temp_r0;
    s32 temp_r6;
    u32 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    M2C_FIELD(self, s32 *, 0xB0) = (s32) data_006173CC;
    data_006173CC += 1;
    M2C_FIELD(self, s32 *, 4) = 0;
    M2C_FIELD(self, s32 *, 8) = 0;
    M2C_FIELD(self, s32 *, 0xC) = 0;
    M2C_FIELD(self, s32 *, 0x10) = 0;
    self->m_14 = 0;
    self->m_18 = 0;
    M2C_FIELD(self, s32 *, 0xAC) = -1;
    M2C_FIELD(self, s32 *, 0x1C) = 0;
    M2C_FIELD(self, s32 *, 0x20) = 0;
    M2C_FIELD(self, s32 *, 0x24) = 0;
    M2C_FIELD(self, s32 *, 0x28) = 0;
    self->m_1c.m_10 = 0;
    M2C_FIELD(self, s8 *, 0x9C) = 0;
    M2C_FIELD(self, s8 *, 0x9D) = 0;
    M2C_FIELD(self, s8 *, 0x9E) = 0;
    M2C_FIELD(self, s8 *, 0x9F) = 0;
    self->m_94 = 0;
    self->unk_95[0] = 0;
    self->unk_95[1] = 0;
    self->m_97 = 0;
    self->m_98 = 0;
    M2C_FIELD(self, s32 *, 0xA0) = 0;
    M2C_FIELD(self, s32 *, 0xA4) = 0;
    M2C_FIELD(self, s32 *, 0xA8) = 0;
    M2C_FIELD(self, f32 *, 0x64) = 1.0f;
    M2C_FIELD(self, f32 *, 0x68) = 1.0f;
    M2C_FIELD(self, s32 *, 0x6C) = 0;
    M2C_FIELD(self, s32 *, 0x70) = 0;
    M2C_FIELD(self, f32 *, 0x74) = 1.0f;
    M2C_FIELD(self, f32 *, 0x78) = 1.0f;
    M2C_FIELD(self, s32 *, 0x7C) = 0;
    M2C_FIELD(self, s32 *, 0x80) = 0;
    M2C_FIELD(self, f32 *, 0x84) = 1.0f;
    M2C_FIELD(self, f32 *, 0x88) = 1.0f;
    M2C_FIELD(self, s32 *, 0x8C) = 0;
    M2C_FIELD(self, s32 *, 0x90) = 0;
    M2C_FIELD(self, f32 *, 0xC4) = 1.0f;
    M2C_FIELD(self, f32 *, 0xCC) = 1.0f;
    M2C_FIELD(self, f32 *, 0xC8) = 0.0f;
    M2C_FIELD(self, f32 *, 0xB4) = 1.0f;
    M2C_FIELD(self, f32 *, 0xB8) = 1.0f;
    M2C_FIELD(self, s32 *, 0xBC) = 0;
    M2C_FIELD(self, s32 *, 0xC0) = 0;
    M2C_FIELD(self, f32 *, 0xD0) = 0.0f;
    self->m_9a = -1;
    M2C_FIELD(self, f32 *, 0xD4) = 0.0f;
    M2C_FIELD(self, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(self, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(self, f32 *, 0xDC) = 0.0f;
    M2C_FIELD(self, f32 *, 0xE0) = 0.0f;
    self->m_30 = 1.0f;
    M2C_FIELD(self, f32 *, 0x34) = 1.0f;
    M2C_FIELD(self, f32 *, 0x38) = 0.0f;
    self->m_3c = 0.0f;
    self->m_40 = 0.0f;
    self->m_44 = 0.0f;
    self->m_48 = 0.0f;
    self->m_50 = 0;
    M2C_FIELD(self, s32 *, 0x4C) = -1;
    M2C_FIELD(self, s32 *, 0x54) = 0;
    self->m_5c = 1.0f;
    self->m_58 = 1.0f;
    self->m_60 = 0.0f;
    if ((temp_r1 = M2C_FIELD(self, u32 *, 0xEC)) != 0) {
        sub_main_0015EBE0(M2C_FIELD(self, u8 **, 0xE8), temp_r1);
    }
    temp_r6 = M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_vtable_005DC398 *), 0x20)(self);
    temp_r0 = sub_main_001366E8();
    temp_r0_2 = (u8 *) sub_main_00136570(temp_r0, 6U);
    temp_r0_2_c = temp_r0_2;
    M2C_FIELD(temp_r0_2_c, u32 *, 0xC) = (u32) temp_r0->m_184;
    M2C_FIELD(temp_r0_2_c, s8 *, 4) = 3;
    
    {
        { u8 * *g_14 = &M2C_FIELD(temp_r0_2_c, u8 **, 0x14); u8 * *at = &(*g_14);
        *at = &self->m_98; }
}
    s32 temp_r6_t44 ;
    temp_r6_t44 = temp_r6;
    M2C_FIELD(temp_r0_2_c, s32 *, 0x10) = temp_r6_t44;
    u8 * temp_r0_2_t20 = temp_r0_2_c;
    sub_main_0013679C(temp_r0, temp_r0_2_t20, 3);
    { s32 ha = temp_r6 + 4; sub_main_00132F60(ha); }
    self->m_state9B = 1;
}
