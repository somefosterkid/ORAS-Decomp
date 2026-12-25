//! 0x001E7440 sub_main_001E7440
#include "types.h"
#include "main/Unk_main_ObjD.h"
struct Unk_FSPart;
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


extern "C" s32 sub_main_00108BB0(...);
extern "C" s32 sub_main_0010CB30(s32);
extern "C" s32 sub_main_00200DC4(...);
extern "C" s32 sub_main_0033A360(...);
extern "C" s32 sub_main_0036680C(s32, int);
extern "C" s32 sub_main_003B662C(s32);
extern "C" s32 sub_main_0045B838(...);
extern "C" s32 sub_main_0045F120(...);
extern "C" s32 sub_main_00462850(s32, void *, u8);
extern "C" s32 sub_main_00462C88(s32, int);
extern "C" s32 sub_main_00463750(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" s32 sub_main_00464208(...);
extern "C" s32 sub_main_00464D20(void *, int, int);
extern "C" s32 sub_main_00464E18(void *, int);
extern "C" s32 sub_main_00464F2C(void *);
extern "C" s32 sub_main_0046688C(...);
extern "C" s32 sub_main_00478B60(int, int, int, int);
extern "C" s32 sub_main_0048AFBC(...);
extern "C" s32 sub_main_004EAAF0(void *);



















extern "C" void sub_main_001E7440(u8 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    Unk_main_ObjD *temp_r6;
    s32 temp_r7;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    temp_r7 = temp_r0 + 0x3400 + 0x18;
    temp_r6 = &M2C_FIELD(temp_r0, Unk_main_ObjD *, 0x129A0);
    {
        s32 rc = sub_main_0048AFBC(sub_main_00478B60(1, 0, 0, 0));
        temp_r0_2 = rc;
    }
    temp_r6->Set8(temp_r0_2);
    if (sub_main_00200DC4(sub_main_00464F2C(temp_r6)) != 0) {
        sub_main_00464E18(temp_r6, 1);
    }
    if (sub_main_004EAAF0(temp_r6) != 0) {
        sub_main_00464D20(temp_r6, 1, 0);
        sub_main_00464E18(temp_r6, 1);
    }
    sub_main_00462C88(temp_r7, 0xBB8);
    void * arg3_1 = arg1;
    sub_main_00462850(temp_r7, arg3_1, temp_r6->GetD());
    sub_main_003B662C(M2C_FIELD(arg0, s32 *, 0x14));
    s32 arg4_0 = M2C_FIELD(arg0, s32 *, 0xC);
    sub_main_00108BB0(arg4_0, arg2, arg2, sub_main_0033A360(sub_main_0046688C(M2C_FIELD(arg0, s32 *, 0) + 0x16800 + 0x2B8, 5)));
    sub_main_0045F120(sub_main_0045B838(sub_main_0010CB30(M2C_FIELD(arg0, s32 *, 0x1AC))));
    s32 *ptr0 = M2C_FIELD(arg0, s32 **, 0x1E4);
    *ptr0 = 5;
    sub_main_0036680C(M2C_FIELD(arg0, s32 *, 0x34), 5);
    sub_main_00464208(M2C_FIELD(arg0, s32 *, 0) + 0x1000 + 0x60, M2C_FIELD(arg0, s32 *, 0x34));
    sub_main_00463750((Unk_FSPart *)(M2C_FIELD(arg0, s32 *, 0) + 0x2D4), 0x11, 1, arg1);
}
