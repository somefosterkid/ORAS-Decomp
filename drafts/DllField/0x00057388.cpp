//! DllField:0x00057388 sub_DllField_00057388
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))


#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)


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


#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)


#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy


#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_000002D8(void* allocation);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000028A0(s32, int, int);
extern "C" u32 sub_DllField_00002A08(s32, u16);
extern "C" s32 sub_DllField_00002A10(s32, int);
extern "C" s32 sub_DllField_00002A18(s32);








extern "C" s32 sub_DllField_00057388(u8 *arg0) {
    s32 temp_r0_3;
    void *temp_r0_5;
    s32 temp_r7;
    u16 *temp_r6;
    u16 temp_r1;
    u32 temp_r0_2;
    u32 var_r5;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s32 *, 0x90);
    temp_r6 = (u16 *) (temp_r7 + 4);
    temp_r0 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0x1C);
    temp_r1 = *temp_r6;
    temp_r5 = temp_r0 + 0x88;
    temp_r4 = M2C_FIELD(temp_r0, u8 **, 0x94);
    switch (temp_r1) {
        default:
        sub_DllField_00000330(0, 0, 0);
        for (;;) {
            return 0;
            case 0:
            temp_r0_2 = sub_DllField_00002A08(M2C_FIELD(temp_r4, s32 *, 4), temp_r1);
            var_r5 = temp_r0_2;
            if (!(temp_r0_2 != -2U)) {
                var_r5 = 0xFFFF;
            } else {
                if (!(var_r5 == -3U)) {
                    if (var_r5 == -1U) continue;
                } else {
                    continue;
                }
                if (!(var_r5 < 0x10000U)) {
                    sub_DllField_00000330(0, 0, 0);
                }
            }
            sub_DllField_000028A0(temp_r7, 0x8010, (u16) var_r5);
            sub_DllField_00002A10(M2C_FIELD(temp_r4, s32 *, 4), 0);
            *temp_r6 = 1;
            continue;
            case 1:
            temp_r0_3 = M2C_FIELD(temp_r4, s32 *, 4);
            if (!(temp_r0_3 == 0)) {
                sub_DllField_00002A18(temp_r0_3);
                _ZdlPv();
                { s32 *at_0 = &M2C_FIELD(temp_r4, s32 *, 4); *at_0 = 0; }
            }
            temp_r0_4 = M2C_FIELD(temp_r4, u8 ***, 8);
            if (!(temp_r0_4 == 0)) {
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                { u8 ***at_1 = &M2C_FIELD(temp_r4, u8 ***, 8); *at_1 = 0; }
            }
            temp_r0_5 = M2C_FIELD(temp_r4, void **, 0x10);
            if (!(temp_r0_5 == 0)) {
                sub_DllField_000002D8(temp_r0_5);
                { s32 *at_2 = &M2C_FIELD(temp_r4, s32 *, 0x10); *at_2 = 0; }
            }
            temp_r0_6 = M2C_FIELD(temp_r4, u8 ***, 0);
            if (!(temp_r0_6 == 0)) {
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
                { u8 ***at_3 = &M2C_FIELD(temp_r4, u8 ***, 0); *at_3 = 0; }
            }
            if (!(M2C_FIELD(temp_r5, s32 *, 0xC) == 0)) {
                _ZdlPv();
                { s32 *at_4 = &M2C_FIELD(temp_r5, s32 *, 0xC); *at_4 = 0; }
            }
            *temp_r6 = 0;
            return 1;
        }
    }
}
