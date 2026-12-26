//! DllReport:0x00002A78 sub_DllReport_00002A78
#include "types.h"
#include "DllReport/Unk_DllReportVtable_00004238.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern s32 data_DllReport_0000404C[];
extern s32 data_DllReport_00004110[];

extern "C" Unk_DllReportVtable_00004238 *sub_DllReport_000006B8(u8 *arg0, u8 *arg1, s32 a2, s32 a3);
extern "C" void sub_DllReport_000006C0(Unk_DllReportVtable_00004238 *self, u8 *arg1, s32 a2);
extern "C" Unk_DllReportVtable_00004238 * sub_DllReport_000006C8(Unk_DllReportVtable_00004238 *self, u8 *arg1, s32 a2, s32 a3, s32 *a4, s32 a5, s32 *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern "C" void sub_DllReport_00002558(Unk_DllReportVtable_00004238 *self, u8 *arg1, s32 a2, s32 a3, f32 f0, f32 f1, f32 f2, f32 f3);
extern "C" u32 sub_DllReport_000006D0(s32 a0);
extern "C" void sub_DllReport_00000268(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void *sub_DllReport_000001B0(s32 size, void *heap);
extern "C" void *sub_DllReport_000006D8(void *p, s32 a1, s32 a2, u32 cnt, s32 a4, s32 a5);
extern "C" s32 sub_DllReport_000006E0(Unk_DllReportVtable_00004238 *self, s32 a1);
extern "C" s32 sub_DllReport_000006E8(s32 a0, u32 a1);
extern "C" s32 sub_DllReport_000006F0(s32 a0, s32 a1);
extern "C" void sub_DllReport_000006F8(void *p, u32 idx, s32 val, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

// The vptr store of the game (str r0,[r5]) is done by the class; the constructor body is this function.
extern s32 data_DllReport_00004238;
extern "C" __softfp Unk_DllReportVtable_00004238 *sub_DllReport_00002A78(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 f0, f32 f1, f32 f2, f32 f3) {
    s32 arg4_c2 = arg4;
    s32 arg4_c = arg4_c2;
    s32 r2v = M2C_FIELD(arg1, s32 *, 0x10);
    Unk_DllReportVtable_00004238 *self = sub_DllReport_000006B8(arg0, arg1, r2v, r2v);
    M2C_FIELD(self, s32 **, 0) = &data_DllReport_00004238;
    self->unk_74[0] = 0;
    self->unk_74[1] = 0;
    self->m_76 = (u8)arg4_c;
    self->m_78 = 0.0f;
    self->m_7c = 0;
    sub_DllReport_000006C0(self, arg1, 0);
    s32 arg2_in = arg2;
    u8 * arg1_in = arg1;
    const s32 &k = 8;
    Unk_DllReportVtable_00004238 * r_ = sub_DllReport_000006C8(self, arg1_in, arg2_in, 1, data_DllReport_00004110 - 5, 1, data_DllReport_00004110, 1, 0x41, 0, 0, k);
    f32 f0_in = f0;
    f32 f2_in = f2;
    u8 * arg1_in_3 = arg1;
    s32 arg5_in_2 = arg5;
    sub_DllReport_00002558(r_, arg1_in_3, arg5_in_2, arg6, f0_in, f1, f2_in, f3);
    u8 * arg1_in_2 = arg1;
    s32 arg5_in = arg5;
    s32 cnt = sub_DllReport_000006D0(arg3);
    u32 i = 0;
    do {
        sub_DllReport_00000268(M2C_FIELD(self, void **, 0x5C), 0, data_DllReport_0000404C[i], i < cnt ? 1 : 0);
        i += 1;
    } while (i < 6U);
    if (cnt != 0) {
        void *mem = sub_DllReport_000001B0(0x24, M2C_FIELD(arg1_in_2, void **, 4));
        if (mem != 0) {
            mem = sub_DllReport_000006D8(mem, M2C_FIELD(arg1_in_2, s32 *, 4), M2C_FIELD(arg1_in_2, s32 *, 8), cnt, 0, 0);
        }
        self->m_7c = (Unk_DllReportVtable_00004238_Poly *)mem;
        s32 fp = sub_DllReport_000006E0(self, 0);
        u32 j = 0;
        while (cnt > j) {
            u32 a_49 = j;
            s32 v = sub_DllReport_000006E8(arg5_in, a_49);
            sub_DllReport_000006F8((void *)self->m_7c, j, v, 0, sub_DllReport_000006F0(fp, data_DllReport_0000404C[j]), 0, 0, 0);
            j += 1;
        }
    }
    return self;
}
