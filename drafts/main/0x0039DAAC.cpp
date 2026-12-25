//@flags: fpregNoai
//! 0x0039DAAC sub_main_0039DAAC
#include "Unk_main_0039DE78.h"
#include "types.h"
#include "Unk_main_small_00353EDC.h"

// kept for its caller
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" u8 **sub_main_0012BCA4(int);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_00300CDC(u8 *, u8 *, int);
extern "C" u8 data_005A55FC;
extern "C" Unk_main_Globals006173F0 data_006173F0;


extern "C" u8 *sub_0012BB30(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 (*var_r1_2)(u8 *);
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r4;
    u32 temp_r1;
    u8 *var_r0;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r8;

    if (((s32) data_006173F0.m_cc > 0) && (data_006173F0.m_c8->m_04 & 1)) {
        temp_r0 = sub_main_0012BCA4(0);
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x18)(temp_r0);
    }
    temp_r0_2 = 0 - arg2;
    if (arg2 >= 0) {
        var_r1 = arg2;
    } else {
        var_r1 = temp_r0_2;
    }
    var_r4 = 0x20;
    if (var_r1 > 0x20) {
        if ((s32)((s64) arg2) >= (s32)0) {
            var_r4 = arg2;
        } else {
            var_r4 = temp_r0_2;
        }
    }
    temp_r1 = arg1 + var_r4;
    u32 temp_r1_s = temp_r1;
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *, u32, s32), 0x58)(arg0, temp_r1, arg2);
    if (((s32) data_006173F0.m_cc > 0) && (data_006173F0.m_c8->m_04 & 1)) {
        temp_r0_3 = sub_main_0012BCA4(0);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x18)(temp_r0_3);
    }
    if (temp_r8 != 0) {
        if (arg3 != 0) {
            sub_main_0015EBE0(temp_r8, temp_r1_s);
        }
        temp_r7 = temp_r8 + var_r4;
        temp_r6 = temp_r7 - 0x20;
        M2C_FIELD(temp_r6, s32 *, 0) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
        M2C_FIELD(temp_r6, s16 *, 4) = (s16) var_r4;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8 *), 0x64)(arg0, temp_r6 + 6);
        if (var_r4 > 0x20) {
            sub_main_00300CDC(temp_r8, temp_r7 - 0x20, 0x20);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x48)(arg0);
        return temp_r7;
    }
    var_r1_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xC);
    var_r0 = arg0;
loop_20:
    var_r1_2(var_r0);
    for (;;) {
    var_r1_2 = M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C);
    if (var_r1_2 != 0) {
        var_r0 = &data_005A55FC;
            var_r1_2(var_r0);
    }
    }
}

extern "C" int sub_main_0039DAAC(Unk_main_0039DE78Obj *self, Unk_main_00395220Env *env, Unk_main_0039DAACArc *arc,
                                 Unk_main_0039DAACFile *file, const Unk_Rec12_0039D3A8 *rec, int direct) {
    Unk_main_0039DAACArc *arc_c = arc;
    if (env == 0 || arc_c == 0 || self->m_20 != 0) {
        return 0;
    }
    Unk_main_Heap *heap = env->m_4;
    u32 size;
    void *buf;
    if (direct != 0) {
        Unk_main_0039DAACArc * arc_in_3 = arc_c;
        Unk_main_Heap * heap_in = heap;
        Unk_main_0039DAACFile * file_in_3 = file;
        buf = sub_main_00137A30(arc_in_3, file_in_3, heap_in, heap_in, 0x80, &size);
        if (buf == 0) {
            return 0;
        }
    } else {
        Unk_main_0039DAACInfo info;
        Unk_main_0039DAACFile * file_in_2 = file;
        Unk_main_0039DAACArc * arc_in = arc_c;
        sub_main_0012894C(arc_in, file_in_2, &info);
        Unk_main_Heap * heap_in_2 = heap;
        size = info.size;
        {
            s32 k = 0x80;
            s32 k_2 = 1;
            buf = ((void *) sub_0012BB30(heap_in_2, size, k, k_2));
        }
        s32 status = 0;
        void * arg5_3 = buf;
        Unk_main_0039DAACFile * file_in = file;
        Unk_main_0039DAACArc * arg6_0 = arc_c;
        sub_main_0012894C(arc_c, file_in, &info);
        sub_main_001288DC(arg6_0, info.m_8, info.size, arg5_3, &status);
        if (status < 0) {
            sub_main_00139DA4(buf);
            return 0;
        }
    }
    Unk_main_0039D3A8Src * arg4_2 = (Unk_main_0039D3A8Src *)buf;
    return sub_main_0039D3A8(self, env, arg4_2, rec, 1);
}
