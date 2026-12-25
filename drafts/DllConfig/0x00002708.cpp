//! DllConfig:0x00002708 sub_DllConfig_00002708
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" Unk_DllBattle_Obj8 *sub_DllConfig_00000188(void*, u32);
extern "C" s32 sub_DllConfig_000001D8(void* p);
extern "C" s32 sub_DllConfig_00000230(u8 *);
extern "C" s32 sub_DllConfig_00000358(s32);
extern "C" s32 sub_DllConfig_00000400(u8 *, Unk_DllBattle_Obj8 *, int, int, int);
extern "C" s32 sub_DllConfig_00000410(...);
extern "C" s32 sub_DllConfig_00000418(...);
extern "C" s32 sub_DllConfig_00000420(s32);
extern "C" s32 sub_DllConfig_00000428(s32);
extern "C" s32 sub_DllConfig_00000430(s32);
extern "C" s32 sub_DllConfig_00000438(...);
extern "C" s32 sub_DllConfig_00000440(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllConfig_00000448(u8 *);
extern "C" s32 sub_DllConfig_00000450(void* p);
extern "C" s32 sub_DllConfig_00000458(u8 *);
extern "C" s32 sub_DllConfig_00001750(u8 *);
extern "C" s32 sub_DllConfig_00002054(u8 *);

















extern "C" void sub_DllConfig_00002708(u8 *arg0) {
    f32 var_s0;
    Unk_DllBattle_Obj8 *temp_r0;
    if (sub_DllConfig_00000410(arg0 + 0x14, sub_DllConfig_00000188(arg0, 0), 0x47) == 0) {
        temp_r0 = sub_DllConfig_00000188(arg0, 0);
        if (!(sub_DllConfig_00000440(temp_r0, 0xB) != 0)) {
            sub_DllConfig_00000400(arg0 + 0x14, temp_r0, 0xB, 1, 1);
        }
        if (sub_DllConfig_00000230(arg0 + 0xAC) == 0) {
            if (sub_DllConfig_000001D8(M2C_FIELD(arg0, void **, 0x34)) != 2 && sub_DllConfig_000001D8(M2C_FIELD(arg0, void **, 0x38)) != 2) {
                sub_DllConfig_00000450(M2C_FIELD(arg0, void **, 0x30));
            }
            if (sub_DllConfig_000001D8(M2C_FIELD(arg0, void **, 0x30)) != 2 && sub_DllConfig_000001D8(M2C_FIELD(arg0, void **, 0x38)) != 2) {
                sub_DllConfig_00000450(M2C_FIELD(arg0, void **, 0x34));
            }
            if (sub_DllConfig_000001D8(M2C_FIELD(arg0, void **, 0x30)) != 2 && sub_DllConfig_000001D8(M2C_FIELD(arg0, void **, 0x34)) != 2) {
                sub_DllConfig_00000450(M2C_FIELD(arg0, void **, 0x38));
            }
            sub_DllConfig_00001750(arg0);
        } else {
            sub_DllConfig_00000448(arg0 + 0xAC);
            if (sub_DllConfig_00000230(arg0 + 0xAC) == 0 && sub_DllConfig_00000458(arg0 + 0xAC) == 0) {
                var_s0 = M2C_FIELD(arg0, f32 *, 0x184) - 0.02f;
                M2C_FIELD(arg0, f32 *, 0x184) = var_s0;
                var_s0 = var_s0 > 0.0f ? var_s0 : 0.0f;
            } else {
                var_s0 = M2C_FIELD(arg0, f32 *, 0x184) + 0.099999994f;
                M2C_FIELD(arg0, f32 *, 0x184) = var_s0;
                if (!(M2C_BITWISE(s32, var_s0) < 0x3F800000)) {
                    var_s0 = 1.0f;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x184) = var_s0;
        }
        sub_DllConfig_00002054(arg0);
    } else {
        sub_DllConfig_00000418(arg0 + 0x14, sub_DllConfig_00000188(arg0, 0), 0xB);
        if (!(sub_DllConfig_00000358(M2C_FIELD(arg0, s32 *, 0x19C)) == 0)) {
            sub_DllConfig_00000420(M2C_FIELD(arg0, s32 *, 0x1A0));
            sub_DllConfig_00000428(M2C_FIELD(arg0, s32 *, 0x1A0));
        }
    }
    sub_DllConfig_00000430(M2C_FIELD(arg0, s32 *, 0x1A4));
    sub_DllConfig_00000438(sub_DllConfig_00000188(arg0, 0));
}
