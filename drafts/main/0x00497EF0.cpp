//@flags: fpreg
//! 0x00497EF0 sub_main_00497EF0
// twin of 0x00498E48 sub_main_00498E48 (tools/g6/neartwin.py, similarity 0.96)
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_0049Mgr.h"
#include "Unk_main_vtable_005E1930.h"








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


extern "C" s32 sub_main_0011CA10(...);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_0036ECC4(u8 *);
extern "C" s32 sub_main_0036ED10(...);
extern "C" u8 * sub_main_00495278(Unk_main_0049Mgr *, s8);
extern "C" Unk_main_vtable_005E1930 * data_0062F818;




extern s32 data_00581388;
extern s32 data_005813B0;

extern "C" Unk_main_vtable_005E1930 *sub_main_00497EF0(u8 *arg0, u8 *arg1) {
    s32 *var_r7;
    Unk_main_vtable_005E1930 *var_r0;
    Unk_main_vtable_005E1930 *var_sb;
    s32 temp_r0_2;
    s32 temp_r5;
    s8 temp_r1;
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_c;
    var_r0 = data_0062F818;
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            return (Unk_main_vtable_005E1930 *)1;
        }
        temp_r1 = M2C_FIELD(arg0, s8 *, 4);
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x3C);
        var_sb = 0;
        if (temp_r1 == 0) {
            var_r7 = &data_00581388;
        } else {
            var_r7 = &data_005813B0;
        }
        switch (temp_r2) {
            default:
            break;
            case 0:
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            case 1:
            M2C_FIELD(arg0, u8 *, 0x3C) = 2U;
            case 2:
            if (sub_main_00495278((Unk_main_0049Mgr *) var_r0, temp_r1) != 0) {
                M2C_FIELD(arg0, u8 *, 0x3C) = 3U;
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
                case 3:
                for (;;) {
                    Unk_main_0049Mgr * val = (Unk_main_0049Mgr *) data_0062F818;
                    s8 val_2 = M2C_FIELD(arg0, s8 *, 4);
                    temp_r0 = sub_main_00495278(val, val_2);
                    temp_r0_c = temp_r0;
                    if (sub_main_0036ECC4(temp_r0_c) == 0) {
                        temp_r5 = M2C_FIELD(arg0, s32 *, 0x40);
                        if (temp_r5 < 0xA) {
                            s32 elemSize = 4;
                            s32 resId = sub_main_0011CA10(temp_r0_c, var_r7[temp_r5]);
                            temp_r0_2 = sub_main_0012BB4C(M2C_FIELD(arg1, s32 *, 4), resId, elemSize);
                            M2C_FIELD((arg0 + (temp_r5 * 4)), s32 *, 0x14) = temp_r0_2;
                            sub_main_0036ED10(temp_r0_c, M2C_FIELD(arg1, s32 *, 4), var_r7[temp_r5], temp_r0_2, 0x11, 0, 0);
                            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 1);
                            continue;
                        }
                        M2C_FIELD(arg0, s32 *, 0x10) = 1;
                        M2C_FIELD(arg0, u8 *, 0x3C) = 4U;
                        case 4:
                        var_sb = (Unk_main_vtable_005E1930 *)1;
                    }
                    break;
                }
            }
            break;
        }
        return var_sb;
    }
    return var_r0;
}