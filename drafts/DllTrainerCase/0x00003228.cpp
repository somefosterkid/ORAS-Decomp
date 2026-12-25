//! DllTrainerCase:0x00003228 sub_DllTrainerCase_00003228
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllTrainerCase_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTrainerCase_00000268(s32, int);
extern "C" s32 sub_DllTrainerCase_00000278(...);
extern "C" s32 sub_DllTrainerCase_000003E8(...);
extern "C" s32 sub_DllTrainerCase_00000538(s32);
extern "C" s32 sub_DllTrainerCase_000005D0(s32, s32);
extern "C" s32 sub_DllTrainerCase_000005D8(...);
extern "C" s32 sub_DllTrainerCase_000005E0(u8 *);
extern "C" s32 sub_DllTrainerCase_000005E8(s32, s32, int, int);
extern "C" s32 sub_DllTrainerCase_000005F0(void* p, s32 id);
extern "C" s32 sub_DllTrainerCase_000005F8(s32, s32);
extern "C" s32 sub_DllTrainerCase_00000600(s32);
extern "C" s32 sub_DllTrainerCase_00000608(s32);
extern "C" s32 sub_DllTrainerCase_00000610(u8 *);
extern "C" s32 sub_DllTrainerCase_00000618(u8 *);
extern "C" s32 sub_DllTrainerCase_00000620(u8 *);
extern "C" s32 sub_DllTrainerCase_00000628(u8 *);
extern "C" s32 sub_DllTrainerCase_00000630(u8 **);
extern "C" s32 sub_DllTrainerCase_00000638(u8 **);
extern "C" s32 sub_DllTrainerCase_00000640(u8 **);
extern "C" s32 sub_DllTrainerCase_00000648(u8 *);
extern "C" s32 sub_DllTrainerCase_00000650(u8 *);
extern "C" s32 sub_DllTrainerCase_00001F88(u8 *);
extern "C" s32 sub_DllTrainerCase_00002054(u8 *, int);

























extern s32 data_DllTrainerCase_00004048;

extern "C" s32 sub_DllTrainerCase_00003228(Unk_DllTrainerCase_vtable_00004698 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r0_5;

    temp_r0 = M2C_FIELD(((u8 *)arg0), s32 *, 0x190);
    if (!(temp_r0 == 0)) {
      if (temp_r0 == 1) goto block_12;
      if (temp_r0 == 2) goto block_19;
      sub_DllTrainerCase_000001B8(0, 0, 0);
    }
    sub_DllTrainerCase_00000538((*(s32 *)&arg0->m_8c));
    if (!(sub_DllTrainerCase_000005D0((*(s32 *)&arg0->m_8c), (*(s32 *)&arg0->m_98)) == 0)) {
      var_r5 = 1;
      var_r4 = 0;
      goto loop_7;
    }
    goto block_18;
loop_7:
    temp_r0_2 = sub_DllTrainerCase_000003E8(M2C_FIELD(((u8 *)arg0), s32 *, 0x90), ((u8 *)arg0) + (var_r4 * 4) + 0x198);
    var_r4 += 1;
    var_r5 &= temp_r0_2;
    if (var_r4 < 0x10) goto loop_7;
    if (!(var_r5 == 0)) {
      var_r0 = 1;
      goto block_11;
    }
    goto block_18;
block_11:
    goto block_17;
block_12:
    sub_DllTrainerCase_00001F88(((u8 *)arg0));
    var_r4_2 = 0;
    do {
    sub_DllTrainerCase_000005D8(M2C_FIELD(((u8 *)arg0), u8 **, 0x78), M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (var_r4_2 * 0x24))), s32 *, 0xC));
    var_r4_2 += 1;
    } while (var_r4_2 < 8);
    sub_DllTrainerCase_000005E0(M2C_FIELD(((u8 *)arg0), u8 **, 0x78));
    if (!(sub_DllTrainerCase_000005D0((*(s32 *)&arg0->m_8c), (*(s32 *)&arg0->m_98)) != 0)) {
      sub_DllTrainerCase_000001B8(0, 0, 0);
    }
    sub_DllTrainerCase_000005E8((*(s32 *)&arg0->m_98), M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x78), s32 *, 0x38), 1, -1);
    var_r0 = 2;
block_17:
    M2C_FIELD(((u8 *)arg0), s32 *, 0x190) = var_r0;
block_18:
    return 0;
block_19:
    sub_DllTrainerCase_000005F0(M2C_FIELD(((u8 *)arg0), void **, 0x90), 0x98);
    sub_DllTrainerCase_00000278(sub_DllTrainerCase_00000268(M2C_FIELD(((u8 *)arg0), s32 *, 0x94), 0), M2C_FIELD(((u8 *)arg0), u8 *, 0x197));
    sub_DllTrainerCase_000005F8((*(s32 *)&arg0->m_8c), (*(s32 *)&arg0->m_98));
    (*(s32 *)&arg0->m_98) = 0;
    if (!(sub_DllTrainerCase_00000600((*(s32 *)&arg0->m_8c)) != 0)) {
      sub_DllTrainerCase_000001B8(0, 0, 0);
    }
    temp_r0_3 = (*(s32 *)&arg0->m_8c);
    if (!(temp_r0_3 == 0)) {
      sub_DllTrainerCase_00000608(temp_r0_3);
      _ZdlPv();
      (*(s32 *)&arg0->m_8c) = 0;
    }
    sub_DllTrainerCase_00002054(((u8 *)arg0), 0);
    sub_DllTrainerCase_00000610(M2C_FIELD(((u8 *)arg0), u8 **, 0x78));
    sub_DllTrainerCase_00000618(M2C_FIELD(((u8 *)arg0), u8 **, 0x78));
    sub_DllTrainerCase_00000620(M2C_FIELD(((u8 *)arg0), u8 **, 0x78));
    temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x7C);
    if (!(temp_r0_4 == 0)) {
      M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
      M2C_FIELD(((u8 *)arg0), u8 ***, 0x7C) = 0;
    }
    sub_DllTrainerCase_00000628(M2C_FIELD(((u8 *)arg0), u8 **, 0x78));
    temp_r0_5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x78);
    if (!(temp_r0_5 == 0)) {
      M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_5);
      M2C_FIELD(((u8 *)arg0), u8 **, 0x78) = 0;
    }
    sub_DllTrainerCase_00000630(M2C_FIELD(((u8 *)arg0), u8 ***, 0x84));
    temp_r0_6 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x84);
    if (!(temp_r0_6 == 0)) {
      M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 0x18)(temp_r0_6);
      M2C_FIELD(((u8 *)arg0), u8 ***, 0x84) = 0;
    }
    sub_DllTrainerCase_00000638(M2C_FIELD(((u8 *)arg0), u8 ***, 0xA0));
    sub_DllTrainerCase_00000640(M2C_FIELD(((u8 *)arg0), u8 ***, 0xA0));
    temp_r0_7 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xA0);
    if (!(temp_r0_7 == 0)) {
      M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
      M2C_FIELD(((u8 *)arg0), u8 ***, 0xA0) = 0;
    }
    sub_DllTrainerCase_00000648(((u8 *)arg0));
    sub_DllTrainerCase_00000650(((u8 *)arg0));
    return 1;
}
