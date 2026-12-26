//! 0x0043F39C sub_main_0043F39C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E0374.h"
#include "Unk_main_vtable_005E0A94.h"
#include "main/Unk_main_ObjBA.h"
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


extern "C" u8 *_Z12sub_0014E380v(...);
extern "C" s32 sub_main_0012BABC(s32, s32, s32);
extern "C" u64 sub_main_0012D264(Unk_main_vtable_005E0374 *self, Unk_DllField_vtable_00107604 *, s32, s32);
extern "C" u32 sub_main_0012FE90(void* a, u32 b);
extern "C" s32 sub_main_0012FF58(...);
extern "C" s32 sub_main_00430700(s32, s32 *, int, int);
extern "C" s32 sub_main_0043F824(Unk_main_vtable_005E0374 *self, u8 *, s32, Unk_main_vtable_005DAE24 *);
extern "C" s32 sub_main_004608E8(Unk_main_vtable_005E0A94 *self, s8, s32, Unk_main_vtable_005DAE24 *, s32);
extern "C" u32 data_0062F808;




static __forceinline s32 Call1(Unk_main_vtable_005E0A94 * a0, u8 a1, s32 a2, Unk_main_vtable_005DAE24 *a3, s32 a4) { return sub_main_004608E8(a0, a1, a2, a3, a4); }
extern "C" s32 sub_main_0043F39C(Unk_main_vtable_005E0374 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[2];
    s32 sp8;
    s32 spC;
    Unk_DllField_vtable_00107604 *temp_r4;
    Unk_main_vtable_005E0A94 *temp_ip;
    s8 temp_ip_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r4_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r7;
    temp_r7 = M2C_FIELD(&arg4, s32 *, 0);
    temp_r8 = M2C_FIELD(&arg4, s32 *, 4);
    var_r0 = sub_main_0012FF58(*M2C_FIELD(_Z12sub_0014E380v(), s32 **, 0x1C) + 0x14C00 + 0x368);
    if (var_r0 != 0) {
        var_r0 = (s32) sub_main_0012FE90((void *)(*M2C_FIELD(_Z12sub_0014E380v(), s32 **, 0x1C) + 0x13140), 0xAB0U);
        if (var_r0 != 0) {
            var_r0 = (s32) M2C_FIELD(arg1, u8 *, 1);
            if ((var_r0 != 4) || (M2C_FIELD(arg1, u8 *, 2) != 1)) {
                const s32 &jt = var_r0;
                if ((jt == 4) && (var_r0 = (s32) M2C_FIELD(arg1, u8 *, 2), (var_r0 == 2))) {
                    var_r0 = (s32) M2C_FIELD(*M2C_FIELD(_Z12sub_0014E380v(), s32 **, 0x1C), Unk_main_ObjBA *, 0x2E1D8).GetBA();
                    if (var_r0 != 1) {
                        var_r0 = (s32) arg0->m_57;
                        if (var_r0 == 0) {
                            sp0[0] = temp_r7;
                            sp0[1] = temp_r8;
                            s32 arg6_2 = arg2;
                            Unk_main_vtable_005E0374 * arg6_0 = arg0;
                            var_r0 = sub_main_0043F824(arg6_0, (arg1 + 4), arg6_2, (Unk_main_vtable_005DAE24 *) arg3);
                        }
                    }
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return var_r0;
            }
            temp_r4 = (Unk_DllField_vtable_00107604 *)(arg1 + 4);
            var_r0 = 0xC70539;
            if ((M2C_FIELD(arg1, s32 *, 4) & ~0xFF000000) == 0xC70539) {
                temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x48);
                temp_r3 = M2C_FIELD(temp_r4, s32 *, 0x4C);
                var_r0 = (temp_r7 ^ temp_r2) | (temp_r8 ^ temp_r3);
                if ((var_r0 == 0) && ((temp_r7_2 = M2C_FIELD(temp_r4, s32 *, 0x44), var_r0 = M2C_FIELD(data_0062F808, s32 *, 0x48), temp_r1_2 = M2C_FIELD(data_0062F808, s32 *, 0x4C), temp_ip_2 = M2C_FIELD(data_0062F808, s32 *, 0x44), (temp_ip_2 != temp_r7_2)) || (temp_ip_2 == 0)) && ((temp_r2_2 = (temp_r2 ^ var_r0) | (temp_r3 ^ temp_r1_2), (temp_r2_2 != 0)) || (var_r0 |= temp_r1_2, (var_r0 == 0)))) {
                    temp_r0 = arg2 | arg3;
                    if ((temp_r0 != 0) && (temp_r0_2 = sub_main_0012BABC(temp_r0, temp_r1_2, temp_r2_2), spC = arg3, sp8 = arg2, sp0[0] = temp_r7_2, (sub_main_00430700(temp_r0_2, &sp0[0], 0, 0) != 0))) {
                        var_r7 = 1;
                    } else {
                        var_r7 = 0;
                    }
                    var_r0 = (s32) sub_main_0012D264(arg0, temp_r4, var_r7, 1);
                    temp_r4_2 = var_r0;
                    if ((temp_r4_2 != 0) && (var_r7 != 0)) {
                        var_r0 = sub_main_0012FF58(*M2C_FIELD(_Z12sub_0014E380v(), s32 **, 0x1C) + 0x14C00 + 0x368);
                        if (var_r0 != 0) {
                            var_r0 = (s32) arg0->m_57;
                            if (var_r0 == 0) {
                                s32 * ahead = M2C_FIELD(_Z12sub_0014E380v(), s32 **, 0x1C);
                                {
                                    temp_r1 = M2C_FIELD(temp_r4_2, s32 *, 0x48);
                                }
                                temp_ip = (Unk_main_vtable_005E0A94 *)(*ahead + 0x1C800 + 0x338);
                                {
                                    s32 arg5_2 = 0x4C;
                                    spC = M2C_FIELD(temp_r4_2, s32 *, arg5_2);
                                }
                                sp8 = temp_r1;
                                return Call1(temp_ip, temp_r1, arg2, (Unk_main_vtable_005DAE24 *) arg3, M2C_FIELD(temp_r4_2, s32 *, 0x44));
                            }
                        }
                        /* Duplicate return node #11. Try simplifying control flow for better match */
                        return var_r0;
                    }
                    /* Duplicate return node #11. Try simplifying control flow for better match */
                    return var_r0;
                }
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
