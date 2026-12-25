//! DllPssCharaMenu:0x000007C4 sub_DllPssCharaMenu_000007C4
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 sub_DllPssCharaMenu_000001A0(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_DllPssCharaMenu_000001D0(u8 **, int);
extern "C" s32 sub_DllPssCharaMenu_000001D8(int);
extern "C" s32 sub_DllPssCharaMenu_000001E0(s32, int);
extern "C" s32 sub_DllPssCharaMenu_000001E8(int, int, int, int);
extern "C" s32 sub_DllPssCharaMenu_000001F0(u8, s32, s32);
extern "C" u8 *sub_DllPssCharaMenu_000001F8(void);
extern "C" s32 sub_DllPssCharaMenu_00000200(void);
extern "C" u8 **sub_DllPssCharaMenu_00000208(u8 *, u32 *, s32, u32);
extern "C" s32 sub_DllPssCharaMenu_00000210(s32);
extern "C" s32 sub_DllPssCharaMenu_00000218(s32, int, Unk_Rec16_0016BE00 *);
extern "C" s32 sub_DllPssCharaMenu_00000220(...);
extern "C" s32 sub_DllPssCharaMenu_00000228(void* o);
extern "C" s32 sub_DllPssCharaMenu_00000678(u8 *, s32, s32, s32);
extern "C" s32 sub_DllPssCharaMenu_00000EAC(u8 *);
extern "C" s32 sub_DllPssCharaMenu_00001308(u8 *);
extern "C" s32 sub_DllPssCharaMenu_000023B8(u8 *);
extern "C" s32 sub_DllPssCharaMenu_00002448(u8 *, s32, s32, s32);
extern "C" s32 sub_DllPssCharaMenu_00002544(u8 *);



















extern "C" s32 sub_DllPssCharaMenu_000007C4(Unk_DllPssCharaMenu_vtable_000042BC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk_Rec16_0016BE00 sp0;
    Unk_Rec16_0016BE00 sp10;
    s32 temp_r6;
    u8 temp_r0;
    u8 var_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r5;

    temp_r0 = arg0->m_8;
    switch (temp_r0) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 9: goto sw0_9;
    case 5: goto sw0_5;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 6: goto sw0_6;
    case 7: goto sw0_7;
    case 8: goto sw0_8;
    case 4: goto sw0_4;
    case 10: goto sw0_10;
    case 11: goto sw0_11;
    default: goto block_2;
    }
block_2:
    goto block_67;
sw0_0:
    sub_DllPssCharaMenu_00002448(((u8 *)arg0), arg1, arg2, arg3);
    temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    if (!(temp_r0_2 == 0)) {
      M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x20)(temp_r0_2);
    }
    sub_DllPssCharaMenu_000001D8(1);
    arg0->m_8 = 1U;
    goto block_67;
sw0_1:
    if (!(sub_DllPssCharaMenu_000001E0(M2C_FIELD(((u8 *)arg0), s32 *, 0x34), 0) == 0)) {
      (*M2C_FIELD(((u8 *)arg0), s32 (***)(u8 *), 0))(((u8 *)arg0));
    }
    if (!(M2C_FIELD(((u8 *)arg0), u8 ***, 0xC) != 0)) {
      (*M2C_FIELD(((u8 *)arg0), s32 (***)(u8 *), 0))(((u8 *)arg0));
    }
    if (arg0->m_28 == 0) goto block_67;
    temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    if (!(temp_r0_3 == 0)) {
      goto block_26;
    }
    goto block_27;
block_26:
    sub_DllPssCharaMenu_000001D0(temp_r0_3, 0);
block_27:
    if (!(arg0->m_29 != 0)) {
      var_r0 = 0xA;
      goto block_30;
    }
    sub_DllPssCharaMenu_000001E8(1, 4, 1, 0);
    var_r0 = 9;
block_30:
    arg0->m_8 = var_r0;
    goto block_67;
sw0_9:
    {
      u8 k = 10;
      if (!(sub_DllPssCharaMenu_000001F0(temp_r0, arg1, arg2) == 0)) {
        arg0->m_8 = k;
      }
    }
    goto block_67;
sw0_5:
    sub_DllPssCharaMenu_00000678(((u8 *)arg0), arg1, arg2, arg3);
    goto block_67;
sw0_2:
    sub_DllPssCharaMenu_00001308(((u8 *)arg0));
    goto block_67;
sw0_3:
    sub_DllPssCharaMenu_00000EAC(((u8 *)arg0));
    goto block_67;
sw0_6:
    temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x58);
    if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_4, M2C_FIELD(((u8 *)arg0), u8 **, 0x30)) == 0) goto block_67;
    temp_r0_5 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    if (!(temp_r0_5 == 0)) {
      goto block_41;
    }
    goto block_42;
block_41:
    sub_DllPssCharaMenu_000001D0(temp_r0_5, 1);
block_42:
    arg0->m_8 = 1U;
    sub_DllPssCharaMenu_00002544(((u8 *)arg0));
    goto block_67;
sw0_7:
    temp_r0_6 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x58);
    if (M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_6, M2C_FIELD(((u8 *)arg0), u8 **, 0x30)) == 0) goto block_67;
    sub_DllPssCharaMenu_00002544(((u8 *)arg0));
    if (M2C_FIELD(((u8 *)arg0), u8 ***, 0xC) == 0) goto block_49;
    {
    (*(s32 *)&arg0->m_3c) = (s32) M2C_FIELD(sub_DllPssCharaMenu_000001F8(), s32 *, 0x28);
    (*(s32 *)&arg0->m_40) = sub_DllPssCharaMenu_00000200();
    u32 v38 = (u32) M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), s32 *, 0xC);
    (*(s32 *)&arg0->m_44) = 0;
    u32 *p38 = &arg0->m_38;
    *p38 = v38;
    (*(s8 *)&arg0->m_50) = 5;
    (*(s32 *)&arg0->m_48) = 0;
    (*(s32 *)&arg0->m_4c) = 0;
    (*(s8 *)&arg0->m_51) = 0;
    (*(s8 *)&arg0->m_52) = 0;
    temp_r0_7 = sub_DllPssCharaMenu_00000208(M2C_FIELD(((u8 *)arg0), u8 **, 0x30), p38, 5, v38);
    M2C_FIELD(((u8 *)arg0), u8 ***, 0x54) = temp_r0_7;
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, u8 *), 8)(temp_r0_7, M2C_FIELD(((u8 *)arg0), u8 **, 0x30));
    }
    temp_r0_8 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    if (!(temp_r0_8 == 0)) {
      goto block_48;
    }
    goto block_49;
block_48:
    sub_DllPssCharaMenu_000001D0(temp_r0_8, 0);
block_49:
    var_r0 = 3;
    goto block_30;
sw0_8:
    temp_r0_9 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x58);
    if (M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_9, M2C_FIELD(((u8 *)arg0), u8 **, 0x30)) == 0) goto block_67;
    sub_DllPssCharaMenu_00002544(((u8 *)arg0));
    temp_r0_10 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    if (!(temp_r0_10 == 0)) {
      goto block_54;
    }
    goto block_55;
block_54:
    sub_DllPssCharaMenu_000001D0(temp_r0_10, 1);
block_55:
    var_r0 = 1;
    goto block_30;
sw0_4:
    temp_r0_11 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x58);
    if (M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_11, M2C_FIELD(((u8 *)arg0), u8 **, 0x30)) == 0) goto block_67;
    if (!(sub_DllPssCharaMenu_00000210(M2C_FIELD(((u8 *)arg0), s32 *, 0x2C)) == 0)) {
      temp_r5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x30), u8 **, 0x14);
      temp_r6 = M2C_FIELD(temp_r5, s32 *, 0x38);
      sub_DllPssCharaMenu_000001A0(&sp10, M2C_FIELD(((u8 *)arg0), s32 *, 0x2C));
      sp0 = sp10;
      sub_DllPssCharaMenu_00000218(temp_r6, 2, &sp0);
      sub_DllPssCharaMenu_00000220(*M2C_FIELD(temp_r5, s32 **, 0x1C) + 0xD000 + 0xB70, &sp0);
    }
    temp_r0_12 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    if (!(temp_r0_12 == 0)) {
      goto block_62;
    }
    goto block_63;
block_62:
    sub_DllPssCharaMenu_000001D0(temp_r0_12, 1);
block_63:
    M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), s8 *, 0x1C) = 1;
    arg0->m_28 = 1U;
    arg0->m_29 = 0U;
sw0_10:
    if (!(sub_DllPssCharaMenu_00000228(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), void **, 0)) == 0)) {
      sub_DllPssCharaMenu_000023B8(((u8 *)arg0));
      arg0->m_8 = 0xBU;
  sw0_11:
      return 0;
    }
block_67:
    return 1;
}
