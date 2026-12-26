//@flags: fpregNoai
//! 0x00468A18 sub_main_00468A18
#include "types.h"
#include <string.h>
#include "Unk_00468A18.h"
#include "proto/sub_00145334.h"
#include "proto/sub_0015EBE0.h"
#include "armintr.h"

// kept for its caller
namespace u_00300CDC {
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


extern "C" s32 sub_main_00300D6C(void);
extern "C" s32 sub_main_00300DA0(void);
/* Warning: missing "bx $lr" in last block of sub_00300CDC (._m2c_cc_14). */



typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" s32 sub_00300CDC(s32 arg0, u8 *arg1, u32 arg2) {
    s32 temp_c;
    s32 temp_hi;
    s32 var_r0;
    u32 var_ip;

    if (!(arg2 <= 3U)) {
      var_ip = arg0 & 3;
      if (var_ip == 0) {
          return sub_main_00300D6C();
      }
      temp_c = var_ip >= 2U;
      temp_hi = var_ip > 2U;
      if (var_ip <= 2U) {
          var_ip = (u32) M2C_FIELD(arg1, u8 *, 1);
      }
      M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0);
      var_r0 = arg0 + 1;
      if (!temp_c) {

      }
      if (!temp_hi) {
          M2C_FIELD(arg0, s8 *, 1) = (s8) var_ip;
          var_r0 += 1;
      }
    }
    else {
          if ((arg2 & 2U) != 0) {
              M2C_FIELD(arg0, u8 *, 0) = M2C_FIELD(arg1, u8 *, 0);
              M2C_FIELD(arg0, u8 *, 1) = M2C_FIELD(arg1, u8 *, 1);
              if ((arg2 & 1U) != 0) {
                  M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg1, u8 *, 2);
              }
          } else if ((arg2 & 1U) != 0) {
              M2C_FIELD(arg0, u8 *, 0) = M2C_FIELD(arg1, u8 *, 0);
          }
          return 0;
    }
}
}
using ::u_00300CDC::sub_00300CDC;

extern "C" {
void *sub_001C9CE8(u32 size);
void sub_00300CDC(void *dst, const void *src, u32 n);
void sub_001C7688(Unk_00468A18_Data *data, u8 *parity);
void sub_003016E0(void *dst, u32 size);
}

static __forceinline u8 toLevel(const u8 &level) {
    switch (level) {
    case 1:
        return 0;
    case 2:
        return 3;
    case 3:
        return 2;
    default:
        return 1;
    }
}

static __forceinline void setData(Unk_00468A18_Symbol *s, s32 size, u8 *data) {
    s->m_14 = size;
    s->m_18 = data;
}

extern "C" bool sub_main_00468A18(Unk_00468A18 *self, Unk_00468A18_Out *out, const Unk_00468A18_In *in, u8 mode) {
    const Unk_00468A18_In * h0 = in;
    u8 mode_c = mode;
    u8 parity;
    bool ok = true;
    memset(out, 0, sizeof(*out));
    const Unk_00468A18_In * h1 = in;
    if (h1->m_0 == 0) {
        sub_00145334(self->m_180, "...", 0x1b);
        return false;
    }
    u32 num = in->m_c;
    if (num <= 1) {
        out->m_10 = 0;
        out->m_0 = 1;
    } else {
        out->m_10 = 1;
        out->m_0 = in->m_c;
    }
    out->m_8.m_0 = in->m_0;
    out->m_8.m_4 = (u8 *)sub_001C9CE8(in->m_0 + 1);
    sub_0015EBE0(out->m_8.m_4, in->m_0 + 1);
    const Unk_00468A18_In * h6 = in;
    sub_00300CDC(out->m_8.m_4, h6->m_4, h6->m_0);
    sub_001C7688(&out->m_8, &parity);
    out->m_4 = (Unk_00468A18_Symbol *)sub_001C9CE8(out->m_0 * sizeof(Unk_00468A18_Symbol));
    sub_003016E0(out->m_4, out->m_0 * sizeof(Unk_00468A18_Symbol));
    for (s32 i = 0; i < out->m_0; i++) {
        Unk_00468A18_Symbol *s = &out->m_4[i];
        s->m_0 = i + 1;
        s32 h7 = out->m_0;
        Unk_00468A18_Symbol * h3 = s;
        h3->m_4 = h7;
        s->m_2c = parity;
        Unk_00468A18_Symbol * h9 = s;
        h9->m_8 = parity;
        h9->m_c = in->m_8;
        h9->m_10 = 0;
        u8 h2 = mode_c;
        h9->m_2b = h2;
        h9->m_24.m_1 = toLevel(h0->m_14);
        h9->m_24.m_0 = 0xff;
        h9->m_26 = h9->m_24;
        switch (out->m_10) {
        default:
            sub_00145334(self->m_180, "...", 0x15);
            ok = false;
            break;
        case 0:
            setData(out->m_4, out->m_8.m_0, out->m_8.m_4);
            ok = true;
            break;
        case 1:
            {
                u8 dataMode = out->m_4[i].m_2b;
                s32 sum = 0;
                for (s32 j = 0; j < i; j++) {
                    sum += out->m_4[j].m_14;
                }
                s32 size;
                u32 h5 = out->m_0 - 1;
                if (h5 == i) {
                    size = out->m_8.m_0 - sum;
                } else {
                    double h4 = (double)(i + 1);
                    u32 h8 = out->m_8.m_0;
                    double h10 = (double) ((double)h8 / (double)out->m_0);
                    size = (s32)(h4 * (h10)) - sum;
                    if (dataMode == 8 && (size & 1)) {
                        size--;
                    }
                }
                out->m_4[i].m_18 = out->m_8.m_4 + sum;
                out->m_4[i].m_14 = size;
                ok = true;
                break;
            }
        case 2:
            break;
        }
        if (!ok) {
            return false;
        }
        h9->m_20 = 4;
        h9->m_1c = in->m_10;
    }
    return true;
}
