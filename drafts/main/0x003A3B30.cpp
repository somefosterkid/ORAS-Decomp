//! 0x003A3B30 sub_main_003A3B30
#include "types.h"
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


extern "C" s32 sub_main_003016E0(...);

extern "C" void sub_main_003A3B30(s32 arg0) {
    s32 temp_r2;
    s32 temp_r2_6;
    s32 var_r0;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_5;
    u32 temp_r6;
    u32 temp_r6_2;

    sub_main_003016E0(arg0, 0x2400);
    var_r0 = 0;
    do {
    temp_r2 = (var_r0 - 0x100) - 0x66;
    if (var_r0 == 0x166) goto block_578;
    if (var_r0 > 0x166) goto block_304;
    if (var_r0 == 0xD3) goto block_578;
    if (var_r0 > 0xD3) goto block_155;
    temp_r2_2 = var_r0 - 0x40;
    switch (temp_r2_2) {
    case 0x0: goto sw1_0x0;
    case 0x1: goto sw1_0x1;
    case 0x2: goto sw1_0x2;
    case 0x3: goto sw1_0x3;
    case 0x4: goto sw1_0x4;
    case 0x7: goto sw1_0x7;
    case 0x8: goto sw1_0x8;
    case 0x9: goto sw1_0x9;
    case 0xA: goto sw1_0xA;
    case 0xB: goto sw1_0xB;
    case 0xD: goto sw1_0xD;
    case 0xE: goto sw1_0xE;
    case 0xF: goto sw1_0xF;
    case 0x10: goto sw1_0x10;
    case 0x11: goto sw1_0x11;
    case 0x12: goto sw1_0x12;
    case 0x13: goto sw1_0x13;
    case 0x14: goto sw1_0x14;
    case 0x15: goto sw1_0x15;
    case 0x16: goto sw1_0x16;
    case 0x21: goto sw1_0x21;
    case 0x22: goto sw1_0x22;
    case 0x23: goto sw1_0x23;
    case 0x24: goto sw1_0x24;
    case 0x25: goto sw1_0x25;
    case 0x26: goto sw1_0x26;
    case 0x27: goto sw1_0x27;
    case 0x28: goto sw1_0x28;
    case 0x2A: goto sw1_0x2A;
    case 0x2D: goto sw1_0x2D;
    case 0x2E: goto sw1_0x2E;
    case 0x2F: goto sw1_0x2F;
    case 0x40: goto sw1_0x40;
    case 0x41: goto sw1_0x41;
    case 0x42: goto sw1_0x42;
    case 0x43: goto sw1_0x43;
    case 0x44: goto sw1_0x44;
    case 0x45: goto sw1_0x45;
    case 0x46: goto sw1_0x46;
    case 0x47: goto sw1_0x47;
    case 0x48: goto sw1_0x48;
    case 0x49: goto sw1_0x49;
    case 0x4A: goto sw1_0x4A;
    case 0x4B: goto sw1_0x4B;
    case 0x4E: goto sw1_0x4E;
    case 0x4F: goto sw1_0x4F;
    case 0x51: goto sw1_0x51;
    case 0x52: goto sw1_0x52;
    case 0x53: goto sw1_0x53;
    case 0x54: goto sw1_0x54;
    case 0x55: goto sw1_0x55;
    case 0x56: goto sw1_0x56;
    case 0x59: goto sw1_0x59;
    case 0x5A: goto sw1_0x5A;
    case 0x5B: goto sw1_0x5B;
    case 0x5C: goto sw1_0x5C;
    case 0x5D: goto sw1_0x5D;
    case 0x5E: goto sw1_0x5E;
    case 0x68: goto sw1_0x68;
    case 0x69: goto sw1_0x69;
    case 0x6A: goto sw1_0x6A;
    case 0x6B: goto sw1_0x6B;
    case 0x6C: goto sw1_0x6C;
    case 0x6D: goto sw1_0x6D;
    case 0x6F: goto sw1_0x6F;
    case 0x70: goto sw1_0x70;
    case 0x71: goto sw1_0x71;
    case 0x72: goto sw1_0x72;
    case 0x73: goto sw1_0x73;
    case 0x74: goto sw1_0x74;
    case 0x75: goto sw1_0x75;
    case 0x76: goto sw1_0x76;
    case 0x77: goto sw1_0x77;
    case 0x80: goto sw1_0x80;
    case 0x81: goto sw1_0x81;
    case 0x82: goto sw1_0x82;
    case 0x83: goto sw1_0x83;
    case 0x84: goto sw1_0x84;
    case 0x88: goto sw1_0x88;
    case 0x89: goto sw1_0x89;
    case 0x8A: goto sw1_0x8A;
    case 0x8B: goto sw1_0x8B;
    case 0x8C: goto sw1_0x8C;
    case 0x90: goto sw1_0x90;
    case 0x91: goto sw1_0x91;
    case 0x92: goto sw1_0x92;
    default: goto block_7;
    }
block_7:
    goto block_579;
block_155:
    temp_r2_3 = var_r0 - 0xD4;
    switch (temp_r2_3) {
    case 0x0: goto sw2_0x0;
    case 0x4: goto sw2_0x4;
    case 0x5: goto sw2_0x5;
    case 0x6: goto sw2_0x6;
    case 0x7: goto sw2_0x7;
    case 0x8: goto sw2_0x8;
    case 0xC: goto sw2_0xC;
    case 0xD: goto sw2_0xD;
    case 0x10: goto sw2_0x10;
    case 0x11: goto sw2_0x11;
    case 0x12: goto sw2_0x12;
    case 0x14: goto sw2_0x14;
    case 0x15: goto sw2_0x15;
    case 0x16: goto sw2_0x16;
    case 0x17: goto sw2_0x17;
    case 0x18: goto sw2_0x18;
    case 0x19: goto sw2_0x19;
    case 0x1A: goto sw2_0x1A;
    case 0x1B: goto sw2_0x1B;
    case 0x1C: goto sw2_0x1C;
    case 0x1D: goto sw2_0x1D;
    case 0x1E: goto sw2_0x1E;
    case 0x1F: goto sw2_0x1F;
    case 0x20: goto sw2_0x20;
    case 0x24: goto sw2_0x24;
    case 0x25: goto sw2_0x25;
    case 0x26: goto sw2_0x26;
    case 0x27: goto sw2_0x27;
    case 0x28: goto sw2_0x28;
    case 0x29: goto sw2_0x29;
    case 0x2C: goto sw2_0x2C;
    case 0x2D: goto sw2_0x2D;
    case 0x2E: goto sw2_0x2E;
    case 0x2F: goto sw2_0x2F;
    case 0x30: goto sw2_0x30;
    case 0x31: goto sw2_0x31;
    case 0x32: goto sw2_0x32;
    case 0x33: goto sw2_0x33;
    case 0x3C: goto sw2_0x3C;
    case 0x3D: goto sw2_0x3D;
    case 0x3E: goto sw2_0x3E;
    case 0x3F: goto sw2_0x3F;
    case 0x40: goto sw2_0x40;
    case 0x41: goto sw2_0x41;
    case 0x42: goto sw2_0x42;
    case 0x43: goto sw2_0x43;
    case 0x44: goto sw2_0x44;
    case 0x47: goto sw2_0x47;
    case 0x48: goto sw2_0x48;
    case 0x49: goto sw2_0x49;
    case 0x4A: goto sw2_0x4A;
    case 0x4C: goto sw2_0x4C;
    case 0x4D: goto sw2_0x4D;
    case 0x4E: goto sw2_0x4E;
    case 0x4F: goto sw2_0x4F;
    case 0x50: goto sw2_0x50;
    case 0x52: goto sw2_0x52;
    case 0x5C: goto sw2_0x5C;
    case 0x6C: goto sw2_0x6C;
    case 0x6D: goto sw2_0x6D;
    case 0x6E: goto sw2_0x6E;
    case 0x6F: goto sw2_0x6F;
    case 0x70: goto sw2_0x70;
    case 0x71: goto sw2_0x71;
    case 0x72: goto sw2_0x72;
    case 0x73: goto sw2_0x73;
    case 0x75: goto sw2_0x75;
    case 0x76: goto sw2_0x76;
    case 0x77: goto sw2_0x77;
    case 0x7C: goto sw2_0x7C;
    case 0x7D: goto sw2_0x7D;
    case 0x7E: goto sw2_0x7E;
    case 0x7F: goto sw2_0x7F;
    case 0x80: goto sw2_0x80;
    case 0x81: goto sw2_0x81;
    case 0x82: goto sw2_0x82;
    case 0x83: goto sw2_0x83;
    case 0x85: goto sw2_0x85;
    case 0x86: goto sw2_0x86;
    case 0x87: goto sw2_0x87;
    case 0x8C: goto sw2_0x8C;
    case 0x8D: goto sw2_0x8D;
    case 0x8E: goto sw2_0x8E;
    case 0x8F: goto sw2_0x8F;
    case 0x90: goto sw2_0x90;
    case 0x91: goto sw2_0x91;
    default: goto block_157;
    }
block_157:
    goto block_579;
block_304:
    if (temp_r2 == 0xC4) goto block_578;
    if (temp_r2 > 0xC4) goto block_436;
    if (temp_r2 == 0x40) goto block_578;
    if (temp_r2 > 0x40) goto block_375;
    switch (temp_r2) {
    case 0x1: goto sw3_0x1;
    case 0x3: goto sw3_0x3;
    case 0x4: goto sw3_0x4;
    case 0x5: goto sw3_0x5;
    case 0xA: goto sw3_0xA;
    case 0xB: goto sw3_0xB;
    case 0xC: goto sw3_0xC;
    case 0xD: goto sw3_0xD;
    case 0xE: goto sw3_0xE;
    case 0xF: goto sw3_0xF;
    case 0x10: goto sw3_0x10;
    case 0x11: goto sw3_0x11;
    case 0x13: goto sw3_0x13;
    case 0x14: goto sw3_0x14;
    case 0x15: goto sw3_0x15;
    case 0x1A: goto sw3_0x1A;
    case 0x1B: goto sw3_0x1B;
    case 0x1C: goto sw3_0x1C;
    case 0x1D: goto sw3_0x1D;
    case 0x1E: goto sw3_0x1E;
    case 0x1F: goto sw3_0x1F;
    case 0x20: goto sw3_0x20;
    case 0x21: goto sw3_0x21;
    case 0x23: goto sw3_0x23;
    case 0x24: goto sw3_0x24;
    case 0x25: goto sw3_0x25;
    case 0x2A: goto sw3_0x2A;
    case 0x2B: goto sw3_0x2B;
    case 0x2C: goto sw3_0x2C;
    case 0x2D: goto sw3_0x2D;
    case 0x2E: goto sw3_0x2E;
    case 0x2F: goto sw3_0x2F;
    case 0x30: goto sw3_0x30;
    case 0x31: goto sw3_0x31;
    case 0x33: goto sw3_0x33;
    case 0x34: goto sw3_0x34;
    case 0x35: goto sw3_0x35;
    case 0x3A: goto sw3_0x3A;
    case 0x3B: goto sw3_0x3B;
    case 0x3C: goto sw3_0x3C;
    case 0x3D: goto sw3_0x3D;
    case 0x3E: goto sw3_0x3E;
    case 0x3F: goto sw3_0x3F;
    default: goto block_310;
    }
block_310:
    goto block_579;
block_375:
    if (temp_r2 == 0x62) goto block_578;
    if (temp_r2 > 0x62) goto block_412;
    temp_r2_4 = temp_r2 - 0x41;
    switch (temp_r2_4) {
    case 0: goto sw4_0;
    case 2: goto sw4_2;
    case 3: goto sw4_3;
    case 4: goto sw4_4;
    case 9: goto sw4_9;
    case 10: goto sw4_10;
    case 11: goto sw4_11;
    case 12: goto sw4_12;
    case 13: goto sw4_13;
    case 14: goto sw4_14;
    case 15: goto sw4_15;
    case 16: goto sw4_16;
    case 18: goto sw4_18;
    case 19: goto sw4_19;
    case 20: goto sw4_20;
    case 25: goto sw4_25;
    case 27: goto sw4_27;
    case 28: goto sw4_28;
    case 29: goto sw4_29;
    case 30: goto sw4_30;
    case 31: goto sw4_31;
    default: goto block_379;
    }
block_379:
    goto block_579;
block_412:
    if (temp_r2 == 0x73) goto block_578;
    if (!(temp_r2 > 0x73)) {
      if ((u32) (temp_r2 - 0x63) > 9U) goto block_579;
      goto block_578;
    }
    if (temp_r2 == 0x9E) goto block_578;
    if (temp_r2 > 0x9E) goto block_427;
    if (!(temp_r2 == 0x9A)) {
      if (temp_r2 == 0x9B) goto block_421;
      goto block_422;
    }
block_421:
    goto block_578;
block_422:
    if (!(temp_r2 == 0x9C)) {
      if (temp_r2 == 0x9D) goto block_425;
      goto block_426;
    }
block_425:
    goto block_578;
block_426:
    goto block_579;
block_427:
    if (!(temp_r2 == 0x9F)) {
      if (temp_r2 == 0xC1) goto block_430;
      goto block_431;
    }
block_430:
    goto block_578;
block_431:
    if (!(temp_r2 == 0xC2)) {
      if (temp_r2 == 0xC3) goto block_434;
      goto block_435;
    }
block_434:
    goto block_578;
block_435:
    goto block_579;
block_436:
    temp_r6 = (temp_r2 - 0x100) - 0x43;
    if (temp_r2 == 0x143) goto block_578;
    if (temp_r2 > 0x143) goto block_522;
    temp_r6_2 = (temp_r2 - 0x100) - 0x1D;
    if (temp_r2 == 0x11D) goto block_578;
    if (temp_r2 > 0x11D) goto block_481;
    if (temp_r2 == 0xDC) goto block_578;
    if (temp_r2 > 0xDC) goto block_460;
    temp_r2_5 = temp_r2 - 0xC7;
    switch (temp_r2_5) {
    case 0: goto sw5_0;
    case 4: goto sw5_4;
    case 5: goto sw5_5;
    case 6: goto sw5_6;
    case 7: goto sw5_7;
    case 8: goto sw5_8;
    case 11: goto sw5_11;
    case 12: goto sw5_12;
    case 13: goto sw5_13;
    case 14: goto sw5_14;
    default: goto block_444;
    }
block_444:
    goto block_579;
block_460:
    if (temp_r2 == 0xEE) goto block_578;
    if (temp_r2 > 0xEE) goto block_472;
    if (temp_r2 == 0xEB) goto block_578;
    if (temp_r2 > 0xEB) goto block_468;
    if (!(temp_r2 == 0xDE)) {
      if (temp_r2 == 0xE4) goto block_467;
      goto block_579;
    }
block_467:
    goto block_578;
block_468:
    if (!(temp_r2 == 0xEC)) {
      if (temp_r2 == 0xED) goto block_471;
      goto block_579;
    }
block_471:
    goto block_578;
block_472:
    if (!(temp_r2 == 0xF8)) {
      temp_r2_6 = (temp_r2 - 0x100) - 0x1A;
      if (temp_r2_6 == 0) goto block_475;
      goto block_476;
    }
block_475:
    goto block_578;
block_476:
    if (!(temp_r2_6 == 1)) {
      if (temp_r2_6 == 2) goto block_479;
      goto block_480;
    }
block_479:
    goto block_578;
block_480:
    goto block_579;
block_481:
    switch (temp_r6_2) {
    case 1: goto sw6_1;
    case 6: goto sw6_6;
    case 7: goto sw6_7;
    case 8: goto sw6_8;
    case 9: goto sw6_9;
    case 10: goto sw6_10;
    case 12: goto sw6_12;
    case 13: goto sw6_13;
    case 24: goto sw6_24;
    case 25: goto sw6_25;
    case 26: goto sw6_26;
    case 27: goto sw6_27;
    case 28: goto sw6_28;
    case 29: goto sw6_29;
    case 30: goto sw6_30;
    case 31: goto sw6_31;
    case 32: goto sw6_32;
    case 34: goto sw6_34;
    case 35: goto sw6_35;
    case 36: goto sw6_36;
    case 37: goto sw6_37;
    default: goto block_483;
    }
block_483:
    goto block_579;
block_522:
    switch (temp_r6) {
    case 0x1: goto sw7_0x1;
    case 0x2: goto sw7_0x2;
    case 0x3: goto sw7_0x3;
    case 0x4: goto sw7_0x4;
    case 0x7: goto sw7_0x7;
    case 0x8: goto sw7_0x8;
    case 0x9: goto sw7_0x9;
    case 0xA: goto sw7_0xA;
    case 0xB: goto sw7_0xB;
    case 0x10: goto sw7_0x10;
    case 0x11: goto sw7_0x11;
    case 0x12: goto sw7_0x12;
    case 0x13: goto sw7_0x13;
    case 0x14: goto sw7_0x14;
    case 0x16: goto sw7_0x16;
    case 0x17: goto sw7_0x17;
    case 0x18: goto sw7_0x18;
    case 0x19: goto sw7_0x19;
    case 0x1A: goto sw7_0x1A;
    case 0x1B: goto sw7_0x1B;
    case 0x1C: goto sw7_0x1C;
    case 0x1D: goto sw7_0x1D;
    case 0x1E: goto sw7_0x1E;
    case 0x1F: goto sw7_0x1F;
    case 0x22: goto sw7_0x22;
    case 0x23: goto sw7_0x23;
    case 0x24: goto sw7_0x24;
    case 0x25: goto sw7_0x25;
    case 0x26: goto sw7_0x26;
    case 0x27: goto sw7_0x27;
    case 0x28: goto sw7_0x28;
    case 0x29: goto sw7_0x29;
    case 0x2A: goto sw7_0x2A;
    case 0x2C: goto sw7_0x2C;
    case 0x2D: goto sw7_0x2D;
    case 0x2E: goto sw7_0x2E;
    case 0x2F: goto sw7_0x2F;
    case 0x30: goto sw7_0x30;
    case 0x31: goto sw7_0x31;
    case 0x32: goto sw7_0x32;
    case 0x33: goto sw7_0x33;
    case 0x34: goto sw7_0x34;
    default: goto block_524;
    }
block_524:
    goto block_579;
sw1_0x0:
sw1_0x1:
sw1_0x2:
sw1_0x3:
sw1_0x4:
sw1_0x7:
sw1_0x8:
sw1_0x9:
sw1_0xA:
sw1_0xB:
sw1_0xD:
sw1_0xE:
sw1_0xF:
sw1_0x10:
sw1_0x11:
sw1_0x12:
sw1_0x13:
sw1_0x14:
sw1_0x15:
sw1_0x16:
sw1_0x21:
sw1_0x22:
sw1_0x23:
sw1_0x24:
sw1_0x25:
sw1_0x26:
sw1_0x27:
sw1_0x28:
sw1_0x2A:
sw1_0x2D:
sw1_0x2E:
sw1_0x2F:
sw1_0x40:
sw1_0x41:
sw1_0x42:
sw1_0x43:
sw1_0x44:
sw1_0x45:
sw1_0x46:
sw1_0x47:
sw1_0x48:
sw1_0x49:
sw1_0x4A:
sw1_0x4B:
sw1_0x4E:
sw1_0x4F:
sw1_0x51:
sw1_0x52:
sw1_0x53:
sw1_0x54:
sw1_0x55:
sw1_0x56:
sw1_0x59:
sw1_0x5A:
sw1_0x5B:
sw1_0x5C:
sw1_0x5D:
sw1_0x5E:
sw1_0x68:
sw1_0x69:
sw1_0x6A:
sw1_0x6B:
sw1_0x6C:
sw1_0x6D:
sw1_0x6F:
sw1_0x70:
sw1_0x71:
sw1_0x72:
sw1_0x73:
sw1_0x74:
sw1_0x75:
sw1_0x76:
sw1_0x77:
sw1_0x80:
sw1_0x81:
sw1_0x82:
sw1_0x83:
sw1_0x84:
sw1_0x88:
sw1_0x89:
sw1_0x8A:
sw1_0x8B:
sw1_0x8C:
sw1_0x90:
sw1_0x91:
sw1_0x92:
sw2_0x0:
sw2_0x4:
sw2_0x5:
sw2_0x6:
sw2_0x7:
sw2_0x8:
sw2_0xC:
sw2_0xD:
sw2_0x10:
sw2_0x11:
sw2_0x12:
sw2_0x14:
sw2_0x15:
sw2_0x16:
sw2_0x17:
sw2_0x18:
sw2_0x19:
sw2_0x1A:
sw2_0x1B:
sw2_0x1C:
sw2_0x1D:
sw2_0x1E:
sw2_0x1F:
sw2_0x20:
sw2_0x24:
sw2_0x25:
sw2_0x26:
sw2_0x27:
sw2_0x28:
sw2_0x29:
sw2_0x2C:
sw2_0x2D:
sw2_0x2E:
sw2_0x2F:
sw2_0x30:
sw2_0x31:
sw2_0x32:
sw2_0x33:
sw2_0x3C:
sw2_0x3D:
sw2_0x3E:
sw2_0x3F:
sw2_0x40:
sw2_0x41:
sw2_0x42:
sw2_0x43:
sw2_0x44:
sw2_0x47:
sw2_0x48:
sw2_0x49:
sw2_0x4A:
sw2_0x4C:
sw2_0x4D:
sw2_0x4E:
sw2_0x4F:
sw2_0x50:
sw2_0x52:
sw2_0x5C:
sw2_0x6C:
sw2_0x6D:
sw2_0x6E:
sw2_0x6F:
sw2_0x70:
sw2_0x71:
sw2_0x72:
sw2_0x73:
sw2_0x75:
sw2_0x76:
sw2_0x77:
sw2_0x7C:
sw2_0x7D:
sw2_0x7E:
sw2_0x7F:
sw2_0x80:
sw2_0x81:
sw2_0x82:
sw2_0x83:
sw2_0x85:
sw2_0x86:
sw2_0x87:
sw2_0x8C:
sw2_0x8D:
sw2_0x8E:
sw2_0x8F:
sw2_0x90:
sw2_0x91:
sw3_0x1:
sw3_0x3:
sw3_0x4:
sw3_0x5:
sw3_0xA:
sw3_0xB:
sw3_0xC:
sw3_0xD:
sw3_0xE:
sw3_0xF:
sw3_0x10:
sw3_0x11:
sw3_0x13:
sw3_0x14:
sw3_0x15:
sw3_0x1A:
sw3_0x1B:
sw3_0x1C:
sw3_0x1D:
sw3_0x1E:
sw3_0x1F:
sw3_0x20:
sw3_0x21:
sw3_0x23:
sw3_0x24:
sw3_0x25:
sw3_0x2A:
sw3_0x2B:
sw3_0x2C:
sw3_0x2D:
sw3_0x2E:
sw3_0x2F:
sw3_0x30:
sw3_0x31:
sw3_0x33:
sw3_0x34:
sw3_0x35:
sw3_0x3A:
sw3_0x3B:
sw3_0x3C:
sw3_0x3D:
sw3_0x3E:
sw3_0x3F:
sw4_0:
sw4_2:
sw4_3:
sw4_4:
sw4_9:
sw4_10:
sw4_11:
sw4_12:
sw4_13:
sw4_14:
sw4_15:
sw4_16:
sw4_18:
sw4_19:
sw4_20:
sw4_25:
sw4_27:
sw4_28:
sw4_29:
sw4_30:
sw4_31:
sw5_0:
sw5_4:
sw5_5:
sw5_6:
sw5_7:
sw5_8:
sw5_11:
sw5_12:
sw5_13:
sw5_14:
sw6_1:
sw6_6:
sw6_7:
sw6_8:
sw6_9:
sw6_10:
sw6_12:
sw6_13:
sw6_24:
sw6_25:
sw6_26:
sw6_27:
sw6_28:
sw6_29:
sw6_30:
sw6_31:
sw6_32:
sw6_34:
sw6_35:
sw6_36:
sw6_37:
sw7_0x1:
sw7_0x2:
sw7_0x3:
sw7_0x4:
sw7_0x7:
sw7_0x8:
sw7_0x9:
sw7_0xA:
sw7_0xB:
sw7_0x10:
sw7_0x11:
sw7_0x12:
sw7_0x13:
sw7_0x14:
sw7_0x16:
sw7_0x17:
sw7_0x18:
sw7_0x19:
sw7_0x1A:
sw7_0x1B:
sw7_0x1C:
sw7_0x1D:
sw7_0x1E:
sw7_0x1F:
sw7_0x22:
sw7_0x23:
sw7_0x24:
sw7_0x25:
sw7_0x26:
sw7_0x27:
sw7_0x28:
sw7_0x29:
sw7_0x2A:
sw7_0x2C:
sw7_0x2D:
sw7_0x2E:
sw7_0x2F:
sw7_0x30:
sw7_0x31:
sw7_0x32:
sw7_0x33:
sw7_0x34:
block_578:
    M2C_FIELD((arg0 + (var_r0 * 4)), s32 *, 0x1800) = 1;
block_579:
    var_r0 += 1;
    } while ((u32) var_r0 < 0x300U);
    return;
}
