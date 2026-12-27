//! 0x0036CCE4 sub_main_0036CCE4
#include "types.h"
#include "Unk_main_vtable_005D4C14.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "main/Unk_main_FileReader_0036C190.h"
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


extern "C" s32 sub_main_001F7AD4(void);





























extern s32 data_005D4C14;
extern "C" u32 sub_main_0010EC9C(void *a0);
extern "C" u32 sub_main_001F46D8(void *a0, u64 id);
extern "C" u32 sub_main_001F4808(u64 id);
extern "C" u32 sub_main_001F4A38(u32 *a0, u32 *a1, u64 id);
extern "C" s32 sub_main_001F5CCC(const u16 *path);
extern "C" s32 sub_main_001F5D38(const u16 *path, const u16 *path2);
extern "C" void sub_main_001F5DF8(u32 handle);
extern "C" s32 sub_main_001F5E30(u32 *handle, const u16 *path);
extern "C" s32 sub_main_001F5EBC(s32 *outCount, u32 handle, void *entries, s32 max);
extern "C" s32 sub_main_001F5F0C(const u16 *path);
extern "C" s32 sub_main_001F5F78(const u16 *path);
extern "C" s32 sub_main_001F5FE4(const u16 *path, const u16 *path2);
extern "C" void sub_main_0036C190(Unk_main_FileReader_0036C190 *file);
extern "C" u8 sub_main_0036BF60(Unk_main_FileReader_0036C190 *file, const u16 *path, s32 mode);
extern "C" void sub_main_0036C214(Unk_main_FileReader_0036C190 *file);
extern "C" u8 sub_main_0036C84C(Unk_main_FileTask_0036CCE4 *self, const u16 *path, Unk_main_FileTask_0036CCE4_Span span);
extern "C" u8 sub_main_0036CB00(Unk_main_FileTask_0036CCE4 *self, u32 result);
extern "C" u8 sub_main_0036CC10(Unk_main_FileTask_0036CCE4 *self, Unk_main_FileTask_0036CCE4_Buffer buffer);
extern "C" u8 sub_main_0036D1BC(Unk_main_FileTask_0036CCE4 *self, u32 result);
extern "C" u8 sub_main_0036D3EC(Unk_main_FileTask_0036CCE4 *self, u32 result);
extern "C" u8 sub_main_0036D954(Unk_main_FileTask_0036CCE4 *self, const u16 *path, void *buffer, u32 size);
extern "C" u8 sub_main_0036DAA8(Unk_main_FileTask_0036CCE4 *self, const u16 *path, void *buffer, u32 size);
extern "C" s32 sub_main_0054010C(u32 result);
static __forceinline bool IsFailure(u32 result) {
    if ((s32)(result & 0x80000000) < 0) return 1; return 0;
}
static __forceinline u8 Remove(Unk_main_FileTask_0036CCE4 *self, const u16 *path) {
    sub_main_001F7AD4();
    self->m_468 = sub_main_001F5CCC(path);
    return sub_main_0036BD98(&self->m_468);
}
static __forceinline u8 Rename(Unk_main_FileTask_0036CCE4 *self, const u16 * const &path, const u16 *path2) {
    sub_main_001F7AD4();
    self->m_468 = sub_main_001F5D38(path, path2);
    return sub_main_0036BD98(&self->m_468);
}
static __forceinline u8 MakeDir(Unk_main_FileTask_0036CCE4 *self, const u16 *path) {
    sub_main_001F7AD4();
    self->m_468 = sub_main_001F5F0C(path);
    return sub_main_0036BD98(&self->m_468);
}
static __forceinline u8 RemoveDir(Unk_main_FileTask_0036CCE4 *self, const u16 *path) {
    sub_main_001F7AD4();
    self->m_468 = sub_main_001F5F78(path);
    return sub_main_0036BD98(&self->m_468);
}
static __forceinline u8 RenameDir(Unk_main_FileTask_0036CCE4 *self, const u16 *path, const u16 *path2) {
    sub_main_001F7AD4();
    self->m_468 = sub_main_001F5FE4(path, path2);
    return sub_main_0036BD98(&self->m_468);
}
static __forceinline u8 Replace(Unk_main_FileTask_0036CCE4 *self, const u16 *path, Unk_main_FileTask_0036CCE4_Span span) {
    u8 status = sub_main_0036C84C(self, path, span);
    if (status == 2) {
        status = Remove(self, path);
        switch (status) {
        case 0:
        case 1:
            status = sub_main_0036C84C(self, path, span);
            break;
        }
    }
    return status;
}
static __forceinline u8 ReadDir(Unk_main_FileTask_0036CCE4 *self, Unk_main_Heap_0036CCE4 *heap, const u16 *path, Unk_main_FileTask_0036CCE4_List list, u16 max) {
    Unk_main_vtable_005D4C14 *dir = new (heap) Unk_main_vtable_005D4C14();
    self->m_468 = sub_main_001F5E30(&dir->m_4, path);
    if (!IsFailure(self->m_468)) {
        self->m_468 = sub_main_001F5EBC(list.m_count, dir->m_4, list.m_entries, max);
    }
    sub_main_001F5DF8(dir->m_4);
    dir->m_4 = 0;
    delete dir;
    return sub_main_0036BD98(&self->m_468);
}
static __forceinline u8 CheckFile(Unk_main_FileTask_0036CCE4 *self, const u16 *path, u8 *found) {
    Unk_main_FileReader_0036C190 file;
    sub_main_0036C190(&file);
    *found = sub_main_0036BF60(&file, path, 0);
    self->m_468 = file.m_2c;
    u8 status = file.m_30;
    switch (status) {
    case 3:
        *found = 1;
        break;
    case 0:
        file.Close();
        self->m_468 = file.m_2c;
        status = file.m_30;
        break;
    }
    sub_main_0036C214(&file);
    return status;
}
static __forceinline u32 Call1(u32 * const &a0, u32 * const &a1, const u64 &a2) { return sub_main_001F4A38(a0, a1, a2); }
static __forceinline void Part1(Unk_main_FileTask_0036CCE4 *obj1, u32 temp_r0_2_1) { obj1 -> m_441 = IsFailure ( temp_r0_2_1 ) ? 0 : sub_main_0036D1BC ( obj1 , temp_r0_2_1 ) ; }
static __forceinline void Part2(Unk_main_FileTask_0036CCE4 *obj2, u32 temp_r0_2_2) { obj2 -> m_441 = IsFailure ( temp_r0_2_2 ) ? 0 : sub_main_0036CB00 ( obj2 , temp_r0_2_2 ) ; }
static __forceinline void Part3(Unk_main_FileTask_0036CCE4 *obj3, u32 temp_r0_2_3) { obj3 -> m_441 = IsFailure ( temp_r0_2_3 ) ? 0 : sub_main_0036D3EC ( obj3 , temp_r0_2_3 ) ; }
extern "C" void sub_main_0036CCE4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk_main_FileTask_0036CCE4 *arg0_t = (Unk_main_FileTask_0036CCE4 *)arg0;
    u32 temp_r0_2;
    switch (arg0_t->m_14) {
    case 0:
        break;
    case 1:
        arg0_t->m_441 = sub_main_0036CC10(arg0_t, arg0_t->m_460);
        break;
    case 2:
        {
            temp_r0_2 = sub_main_001F46D8(data_006173F0.m_60, arg0_t->m_0);
            arg0_t->m_468 = temp_r0_2;
            Part1(arg0_t, temp_r0_2);
            break;
        }
    case 3:
        {
            temp_r0_2 = sub_main_0010EC9C(data_006173F0.m_60);
            arg0_t->m_468 = temp_r0_2;
            arg0_t->m_441 = (!IsFailure(temp_r0_2)) ? sub_main_0054010C(temp_r0_2) != 0 ? 2 : 0xB : 0;
            break;
        }
    case 4:
        {
            temp_r0_2 = Call1(&arg0_t->m_444, &arg0_t->m_448, arg0_t->m_0);
            arg0_t->m_468 = temp_r0_2;
            Part2(arg0_t, temp_r0_2);
            break;
        }
    case 5:
        {
            temp_r0_2 = sub_main_001F4808(arg0_t->m_0);
            arg0_t->m_468 = temp_r0_2;
            Part3(arg0_t, temp_r0_2);
            break;
        }
    case 6:
        arg0_t->m_442 = ReadDir(arg0_t, arg0_t->m_18, arg0_t->m_1c, arg0_t->m_44c, arg0_t->m_454);
        break;
    case 7:
        arg0_t->m_442 = sub_main_0036C84C(arg0_t, arg0_t->m_1c, arg0_t->m_438);
        break;
    case 8:
        arg0_t->m_442 = Replace(arg0_t, arg0_t->m_1c, arg0_t->m_438);
        break;
    case 9:
        arg0_t->m_442 = Remove(arg0_t, arg0_t->m_1c);
        break;
    case 10:
        arg0_t->m_442 = Rename(arg0_t, arg0_t->m_1c, arg0_t->m_228);
        break;
    case 11:
        arg0_t->m_442 = sub_main_0036D954(arg0_t, arg0_t->m_1c, arg0_t->m_458, arg0_t->m_438.m_0);
        break;
    case 12:
        arg0_t->m_442 = sub_main_0036DAA8(arg0_t, arg0_t->m_1c, arg0_t->m_45c, arg0_t->m_438.m_0);
        break;
    case 13:
        arg0_t->m_442 = CheckFile(arg0_t, arg0_t->m_1c, &arg0_t->m_440);
        break;
    case 14:
        arg0_t->m_442 = MakeDir(arg0_t, arg0_t->m_1c);
        break;
    case 15:
        arg0_t->m_442 = RemoveDir(arg0_t, arg0_t->m_1c);
        break;
    case 16:
        arg0_t->m_442 = RenameDir(arg0_t, arg0_t->m_1c, arg0_t->m_228);
        break;
    }
}
