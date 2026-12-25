//@flags: fpreg
//! DllNuts:0x00007010 sub_DllNuts_00007010
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
#include "DllNuts/Unk_DllNuts_Row7780.h"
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


extern "C" u16 sub_DllNuts_00000688(...);
extern "C" u8 sub_DllNuts_00000690(...);
extern "C" s32 sub_DllNuts_00004DA0(...);
extern "C" s32 sub_DllNuts_00004E78(Unk_DllNuts_Part *);
extern "C" s32 sub_DllNuts_00004F8C(...);
extern "C" void sub_DllNuts_00007010(Unk_DllNuts_vtable_0000E704 *self) {
    Unk_DllNuts_Part *temp_r0;
    Unk_DllNuts_Part *temp_r0_2;
    Unk_DllNuts_Part *temp_r5;
    Unk_DllNuts_Row7780_TableEntry *temp_r1;
    Unk_DllNuts_vtable_0000E704 *self_c = self;
    self_c->m_params.m_34 = self_c->m_id58;
    self_c->m_params.m_38 = 0x708;
    self_c->m_params.m_3c = 3;
    self_c->m_params.m_40 = sub_DllNuts_00000688(M2C_FIELD(self_c->m_owner, s32 *, 0) + 0x1000 + 0x228, self_c->m_id58);
    self_c->m_params.m_42 = sub_DllNuts_00000690(M2C_FIELD(self_c->m_owner, s32 *, 0) + 0x1000 + 0x228, self_c->m_id58);
    self_c->m_params.m_50 = 0;
    self_c->m_params.m_51 = 0;
    self_c->m_params.m_44 = 0;
    sub_DllNuts_00004F8C(self_c->m_part68);
    temp_r0 = self_c->m_part78;
    M2C_FIELD(temp_r0, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    sub_DllNuts_00004DA0(self_c->m_part7c);
    sub_DllNuts_000040BC((Unk_DllNuts_Row7780_Obj3C *)(self_c->m_part88));
    temp_r0_2 = self_c->m_part80;
    M2C_FIELD(temp_r0_2, s32 *, 0x98) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xA4) = -1;
    M2C_FIELD(temp_r0_2, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xA8) = -1;
    temp_r1 = (Unk_DllNuts_Row7780_TableEntry *)(&data_DllNuts_00009048[M2C_FIELD(temp_r0_2, s32 *, 4)]);
    M2C_FIELD(temp_r0_2, u32 *, 0xAC) = (u32) temp_r1->m_rows[0].m_c;
    M2C_FIELD(temp_r0_2, u32 *, 0xB0) = (u32) temp_r1->m_rows[0].m_1c;
    { f32 *at_10 = &M2C_FIELD(temp_r0_2, f32 *, 0xB4); *at_10 = 1.0f; }
    sub_DllNuts_00004010((Unk_DllNuts_Row7780_ObjBC *)(temp_r0_2));
    temp_r5 = self_c->m_part8c;
    sub_DllNuts_00004E78(temp_r5);
    M2C_FIELD(temp_r5, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
    sub_DllNuts_00004F8C(self_c->m_part68);
}
