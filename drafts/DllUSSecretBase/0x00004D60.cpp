//@flags: fpreg
//! DllUSSecretBase:0x00004D60 sub_DllUSSecretBase_00004D60
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_00004D60_A0.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllUSSecretBase_00000330(u16);
extern "C" s32 sub_DllUSSecretBase_00007C38(u8 *, u8 *);

// the {items, count} pair at offset 4 of the list object
struct ListSpan {
    u8 *items;
    u32 count;
};

static inline u16 CountEntriesOfKind(ListSpan *span, u16 id) {
    u16 n = 0;
    u8 *p = span->items;
    u32 i = 0;
    while (i < span->count) {
        u8 *obj = M2C_FIELD(p, u8 **, 4);
        if (obj != 0) {
            if (M2C_FIELD(p, u8 *, 0) == 0) {
                if (M2C_FIELD(M2C_FIELD(obj, u8 **, 4), u16 *, 4) == id) {
                    n += 1;
                }
            }
        }
        i += 1;
        p += 8;
    }
    return n;
}

extern "C" s32 sub_DllUSSecretBase_00004D60(Unk_DllUSSecretBase_flow_00004D60_A0 *arg0, u8 *arg1, s32 arg2) {
    s32 arg2_c = arg2;
    s32 var_r0;
    u16 temp_r6;
    u16 var_ip;
    u32 var_r1_2;
    u8 *temp_r2_2;
    u8 *var_r0_4;

    u8 *ptr0 = M2C_FIELD(arg1, u8 **, 4);
    temp_r6 = M2C_FIELD(ptr0, u16 *, 4);
    if (!(!(arg2_c & 1))) {
      if ((u32) arg0->m_8 > (u32) (arg0->m_c - arg0->m_10)) goto block_3;
      return 1;
    }
block_3:
    if (!(arg2_c & 2)) goto block_21;
    if (!(temp_r6 == 0x8D)) {
      if (temp_r6 == 0x8E) goto block_7;
      goto block_21;
    }
block_7:
    {
      ListSpan *span = &M2C_FIELD(arg0, ListSpan *, 4);
      u16 var_r8 = CountEntriesOfKind(span, 0x8D);
      u16 var_sb = CountEntriesOfKind(span, 0x8E);
      if (!((u16) (var_r8 + var_sb) == 0)) {
        return 2;
      }
    }
block_21:
    if (!(!(arg2_c & 8))) {
      if (sub_DllUSSecretBase_00000330(temp_r6) == 0) goto block_31;
      var_ip = 0;
      ListSpan list = M2C_FIELD(arg0, ListSpan *, 4);
      var_r0_4 = list.items;
      var_r1_2 = 0;
      if (!IsIndexValid(0, list.count)) goto block_31;
      do {
      temp_r2_2 = M2C_FIELD(var_r0_4, u8 **, 4);
      if (!(temp_r2_2 == 0)) {
        if (M2C_FIELD(var_r0_4, u8 *, 0) != 0) goto block_28;
        if (M2C_FIELD(M2C_FIELD(temp_r2_2, u8 **, 4), u16 *, 4) != temp_r6) goto block_28;
        var_ip += 1;
      }
  block_28:
      var_r1_2 += 1;
      var_r0_4 += 8;
      } while (list.count > var_r1_2);
      if (!(var_ip == 0)) {
        return 3;
      }
    }
block_31:
    if (!(!(arg2_c & 4))) {
      { s32 rc = sub_DllUSSecretBase_00007C38(((u8 *)arg0), arg1); var_r0 = rc; }
      if (var_r0 == 3) goto block_34;
    }
    var_r0 = 0;
block_34:
    return var_r0;
}
