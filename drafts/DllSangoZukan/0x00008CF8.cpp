//@flags: fpreg
//! DllSangoZukan:0x00008CF8 sub_DllSangoZukan_00008CF8
#include "types.h"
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
extern "C" s32 sub_DllSangoZukan_00000180(void* allocation);
extern "C" s32 sub_DllSangoZukan_000003E8(...);
extern "C" s32 sub_DllSangoZukan_000003F0(void* mgr, u32 handle);
extern "C" s32 sub_DllSangoZukan_000003F8(void* data, s32 count);
extern "C" s32 sub_DllSangoZukan_00000478(s32);
extern "C" s32 sub_DllSangoZukan_00000480(void* mutex);
extern "C" s32 sub_DllSangoZukan_000005F8(u8 *);
extern "C" s32 sub_DllSangoZukan_00000600(void *waitable);
extern "C" s32 sub_DllSangoZukan_00017B00(u8 **);
extern "C" s32 sub_DllSangoZukan_00018E38(u8 **);











#include "DllSangoZukan/Unk_ZukanPair.h"
static __forceinline void SetListener(ZukanModeScreen *w, Unk_iface_app_ui_UITouchBarListener *l) { w->m_e0 = l; }
//! DllSangoZukan:0x00008CF8 sub_DllSangoZukan_00008CF8
extern "C" s32 sub_DllSangoZukan_00008CF8(u8 *arg0) {
    s32 temp_r0_10;
    void *temp_r0_7;
    void *temp_r0_7_c;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    temp_r5 = arg0 + 0x1000;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x50);
    switch (temp_r0) {
    case 0:
        temp_r5_2 = M2C_FIELD((arg0 + 0x1000), u8 **, 0x9A0);
        sub_DllSangoZukan_00000478(M2C_FIELD(temp_r5_2, s32 *, 0x7C));
        M2C_FIELD(temp_r5_2, u8 *, 0x34) = 0U;
        sub_DllSangoZukan_00000480(M2C_FIELD(temp_r5_2, void **, 0x7C));
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xDF4);
        if (!(temp_r0_2 == 0)) {
            sub_DllSangoZukan_00017B00(temp_r0_2);
        }
        M2C_FIELD(arg0, u32 *, 0x50) = (u32) (M2C_FIELD(arg0, u32 *, 0x50) + 1);
        break;
    case 1:
        temp_r6 = M2C_FIELD((arg0 + 0x1000), u8 **, 0x9A0);
        var_r7 = 1;
        sub_DllSangoZukan_00000478(M2C_FIELD(temp_r6, s32 *, 0x7C));
        if (M2C_FIELD(temp_r6, u8 *, 0x34) == 0 && M2C_FIELD(temp_r6, u8 *, 0x35) == 0) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        sub_DllSangoZukan_00000480(M2C_FIELD(temp_r6, void **, 0x7C));
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xDF4);
        if (!(var_r8 != 0)) {
            var_r7 = 0;
        }
        if ((temp_r0_3 != 0 && sub_DllSangoZukan_00018E38(temp_r0_3) > 0) || var_r7 == 0) {
            break;
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xDF4);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
            M2C_FIELD(arg0, u8 ***, 0xDF4) = 0;
        }
        M2C_FIELD(arg0, u32 *, 0x50) = (u32) (M2C_FIELD(arg0, u32 *, 0x50) + 1);
    case 2:
        sub_DllSangoZukan_000005F8(M2C_FIELD((arg0 + 0x1000), u8 **, 0x9A0));
        sub_DllSangoZukan_000003E8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30), s32 *, 0x20), 0);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), ZukanModeScreen **, 0x2C)->SetE0(0);
        if (!(M2C_FIELD(arg0, s32 *, 0x21C) == 0)) {
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x21C) = 0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x220) == 0)) {
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x220) = 0;
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x218);
        if (!(temp_r0_5 == 0)) {
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
            M2C_FIELD(arg0, u8 ***, 0x218) = 0;
        }
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x284);
        if (!(temp_r0_6 == 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
            M2C_FIELD(arg0, u8 ***, 0x284) = 0;
        }
        sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x40));
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        sub_DllSangoZukan_000003F8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        temp_r0_7 = M2C_FIELD(arg0, void **, 0x24);
        temp_r0_7_c = temp_r0_7;
        if (!(temp_r0_7_c == 0)) {
            sub_DllSangoZukan_00000180(temp_r0_7_c);
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
        temp_r0_8 = M2C_FIELD(temp_r6_2, u8 ***, 0xD0);
        if (!(temp_r0_8 == 0)) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            u8* a_98 = temp_r6_2;
            M2C_FIELD(a_98, u8 ***, 0xD0) = 0;
        }
        M2C_FIELD(arg0, u32 *, 0x50) = (u32) (M2C_FIELD(arg0, u32 *, 0x50) + 1);
    case 3:
        if (sub_DllSangoZukan_00000600(M2C_FIELD((arg0 + 0x1000), u8 **, 0x9A0)) != 0) {
            break;
        }
        temp_r0_9 = M2C_FIELD((arg0 + 0x1000), u8 **, 0x9A0);
        if (!(temp_r0_9 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_9);
            M2C_FIELD((arg0 + 0x1000), u8 **, 0x9A0) = 0;
        }
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x3C), s32 *, 0x50) = 0;
        M2C_FIELD(arg0, u32 *, 0x50) = (u32) (M2C_FIELD(arg0, u32 *, 0x50) + 1);
    case 4:
        temp_r0_10 = M2C_FIELD(arg0, u8 *, 4) + 1;
        M2C_FIELD(arg0, u8 *, 4) = (u8) (temp_r0_10 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_10) >> 3) * -0xC));
        return 0;
    }
    return 1;
}
