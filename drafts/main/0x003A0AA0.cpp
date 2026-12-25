//@flags: fpreg
//! 0x003A0AA0 sub_main_003A0AA0
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005DE230.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






typedef s32 M2C_UNK32;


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


extern "C" s32 sub_main_00374C80(u8 *, s32, s32, int, int);
extern "C" s32 sub_main_0038B600(void* p, void* obj, u32 a);
extern "C" s32 sub_main_0038B928(void* p, void* obj, u32 a);



extern s32 data_005A55FC;
extern s32 data_006173F0;

extern "C" void sub_main_003A0AA0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK32 arg4) {
    s32 temp_r3;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    if (M2C_FIELD(arg0, u8 *, 6) != 1) {
        for (;;) {
            if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x44) & 4) {
        reinterpret_cast<Unk_main_vtable_005DE230 *>(arg0)->vf12();
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x4C);
    if (M2C_FIELD(temp_r0, s32 *, 0x3C) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x3C) = arg2;
    }
    if (arg3 != 0) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x50);
        if (M2C_FIELD(temp_r0_2, s32 *, 0x3C) == 0) {
            M2C_FIELD(temp_r0_2, s32 *, 0x3C) = arg3;
        }
        sub_main_00374C80(M2C_FIELD(arg0, u8 **, 0x50), arg1, arg1, 0, 0);
        sub_main_00374C80(M2C_FIELD(arg0, u8 **, 0x4C), arg1, arg1, M2C_FIELD((arg0 + 0x4C), s32 *, 4), 0);
    }
    var_r4 = 0;
    do {
        temp_r3 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x54);
        if (temp_r3 != 0) {
            sub_main_00374C80(M2C_FIELD(arg0, u8 **, 0x4C), arg1, arg1, temp_r3, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
    if (sub_main_00374C80(M2C_FIELD(arg0, u8 **, 0x4C), arg1, arg1, 0, arg4) != 0) {
        reinterpret_cast<Unk_main_vtable_005DE230_Poly *>((M2C_FIELD(arg0, u8 **, 0x48)))->vf4(arg1, arg1, M2C_FIELD((arg0 + 0x48), s32 *, 4), 0, 0);
        M2C_FIELD(arg0, s8 *, 5) = 1;
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x48);
        CopyBlockTo<s32, 3>(&M2C_FIELD(temp_r0_4, s32 *, 0x130), &M2C_FIELD(arg0, s32 *, 0xC));
        sub_main_0038B600(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, u8 **, 0x48), 0);
        sub_main_0038B928(M2C_FIELD(arg0, void **, 8), M2C_FIELD((arg0 + 8), void **, 0x40), 0);
        return;
    }
    for (;;) {
        if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
    }
}
