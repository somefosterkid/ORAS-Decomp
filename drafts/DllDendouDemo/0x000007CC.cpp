//@flags: fpreg
//! DllDendouDemo:0x000007CC sub_DllDendouDemo_000007CC
#include "types.h"
#include "InlineCopy.h"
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


#include "MathTypes.h"
extern "C" s32 sub_DllDendouDemo_00000188(s32, Mtx33f *);
extern "C" s32 sub_DllDendouDemo_00000190(s32, f32);
extern "C" s32 sub_DllDendouDemo_00000198(s32, f32);
extern "C" s32 sub_DllDendouDemo_000001A0(int, int);
extern "C" s32 sub_DllDendouDemo_000001A8(s32, Vec4 *);
extern "C" s32 sub_DllDendouDemo_000001B0(int, int);
extern "C" s32 sub_DllDendouDemo_0000120C(u8 *);
extern "C" s32 sub_DllDendouDemo_00001C30(u8 *);
extern "C" s32 sub_DllDendouDemo_000022C0(u8 *, int);
extern "C" s32 sub_DllDendouDemo_000023D4(u8 *, int);
extern "C" s32 sub_DllDendouDemo_00002454(Mtx33f *);
extern "C" s32 sub_DllDendouDemo_00003318(s32, s32, s32);












extern Vec3 data_DllDendouDemo_00000094[16];
extern f32 data_DllDendouDemo_000040BC[];
extern f32 data_DllDendouDemo_0000412C[];

static __forceinline void Step1(u32 n, u8 *rec, s32 base, Vec3 *a) {
    f32 *c = &data_DllDendouDemo_000040BC[base];
                Vec3 *b = &data_DllDendouDemo_00000094[8 + base];
                for (u32 i = 0; i < n; i++) {
                    M2C_FIELD((rec + i * 0x34), Vec3 *, 0x2C) = a[i];
                    M2C_FIELD((rec + i * 0x34), f32 *, 0x38) = b[i].x;
                    M2C_FIELD((rec + i * 0x34), f32 *, 0x3C) = b[i].y + c[i];
                    M2C_FIELD((rec + i * 0x34), f32 *, 0x40) = b[i].z;
                    M2C_FIELD((rec + i * 0x34), f32 *, 0x44) = c[i];
                }
}
extern "C" s32 sub_DllDendouDemo_000007CC(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r6;
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        sub_DllDendouDemo_0000120C(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_r6 = M2C_FIELD((arg0 + 0x24), u8 **, 4);
    int kHeld3 = 3;
    switch (temp_r0) {
    case 0:
        {
            u8 * c11_0 = M2C_FIELD(temp_r6, u8 **, 0);
            sub_DllDendouDemo_00003318(M2C_FIELD(c11_0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4));
        }
        sub_DllDendouDemo_00001C30(M2C_FIELD(temp_r6, u8 **, 0));
        M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x24) + 1;
        break;
    case 1:
        s32 h1 = 0;
        {
            Mtx33f m;
            u8 * c18_0 = M2C_FIELD(temp_r6, u8 **, 0);
            u8 *temp_r5 = M2C_FIELD(c18_0, u8 **, 0x10);
            if (M2C_FIELD(temp_r5, u8 *, 0x29) == h1) {
                break;
            }
            if (M2C_FIELD(temp_r5, u8 *, 0x5D) == h1) {
                break;
            }
            sub_DllDendouDemo_00002454(&m);
            {
                s32 *g_24 = &M2C_FIELD(temp_r5, s32 *, 0x24);
                sub_DllDendouDemo_00000188(g_24[h1], &m);
                M2C_FIELD(temp_r5, f32 *, 0x150) = m.m[1][2] + m.m[h1][1];
                M2C_FIELD(temp_r5, f32 *, 0x158) = m.m[2][h1];
                sub_DllDendouDemo_00000188(M2C_FIELD(temp_r5, s32 *, 0x58), &m);
                {
                    f32 *g_154 = &M2C_FIELD(temp_r5, f32 *, 0x154);
                    (*g_154) = m.m[1][2] + m.m[h1][1];
                    {
                        f32 *at = &M2C_FIELD(temp_r5, f32 *, 0x15C);
                        *at = m.m[2][h1];
                    }
                    M2C_FIELD(temp_r5, f32 *, 0x160) = -190.0f;
                    M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x24) + 1;
                }
            }
        }
    case 2:
        u8 * h3 = arg0;
        {
            u8 * h4 = temp_r6;
            u8 *temp_r5_2 = M2C_FIELD(h4, u8 **, 0);
            if (sub_DllDendouDemo_000023D4(M2C_FIELD(temp_r5_2, u8 **, 0x10), 0) == 0 || sub_DllDendouDemo_000023D4(M2C_FIELD(temp_r5_2, u8 **, 0x10), 1) == 0) {
                break;
            }
            {
                u32 n = M2C_FIELD(temp_r6, u8 *, 0x20);
                u32 n_in = n;
                u8 * c51_0 = M2C_FIELD(temp_r6, u8 **, 0);
                u8 *rec = M2C_FIELD(c51_0, u8 **, 0x10);
                u32 h6 = n_in;
                s32 base = 6 - h6;
                Vec3 *a = &data_DllDendouDemo_00000094[base];
                u32 h0 = (u8)n;
                Step1(h0, rec, base, a);
            }
            sub_DllDendouDemo_000022C0(h3, 0);
            M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x24) + 1;
            break;
        }
    case 3:
        {
            u8 *temp_r5_3 = M2C_FIELD(temp_r6, u8 **, 0);
            s8 h5 = M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x10), u8 *, 0x29);
            if (h5 == 0) {
                break;
            }
            Vec4 v;
            sub_DllDendouDemo_00000190(M2C_FIELD(temp_r5_3, s32 *, 0x18), data_DllDendouDemo_0000412C[M2C_FIELD(temp_r6, u8 *, 0x20) - 1]);
            sub_DllDendouDemo_00000198(M2C_FIELD(temp_r5_3, s32 *, 0x18), 1.0f);
            sub_DllDendouDemo_000022C0(arg0, M2C_FIELD(temp_r6, s32 *, 0x5C));
            {
                s32 *at_12 = &M2C_FIELD(arg0, s32 *, 0x24);
                *at_12 = 0;
            }
            sub_DllDendouDemo_000001A0(0x10033, 0);
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            v.w = 1.0f;
            sub_DllDendouDemo_000001A8(2, &v);
            sub_DllDendouDemo_000001B0(2, 8);
            M2C_FIELD(arg0, s32 *, 0x20) = kHeld3;
            return 3;
        }
    }
    return 0;
}
