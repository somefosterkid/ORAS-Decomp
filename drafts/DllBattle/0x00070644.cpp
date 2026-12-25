//@flags: fpreg
//! DllBattle:0x00070644 sub_DllBattle_00070644
#include "types.h"
#include "DllBattle/Unk_DllBattle_Ctx_00070644.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)

extern "C" u32 sub_DllBattle_000003E0(void *a0, s32 a1);
extern "C" s32 sub_DllBattle_00000828(Unk_main_vtable_005DE89C *a0, s32 a1);
extern "C" void sub_DllBattle_0006A280(Unk_DllBattle_Ctx_00070644 *ctx, Unk_DllBattle_PokeParam *mon, u32 a2);
extern "C" u32 sub_DllBattle_0006B618(s32 a0, s32 a1);
extern "C" void sub_DllBattle_0006D88C(Unk_DllBattle_Ctx_00070644 *ctx, Unk_DllBattle_Entry_00070644 *entry);
extern "C" Unk_DllBattle_Entry_00070644 *sub_DllBattle_0006FCCC(Unk_DllBattle_Bits_00070FD0 *a0, s32 a1, u32 a2);
extern "C" void sub_DllBattle_0007132C(void *buf, u32 cmd, u32 arg, ...);
extern "C" void sub_DllBattle_000715CC();
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_00071748(int key, int value);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();
extern "C" void sub_DllBattle_00071934(Unk_DllBattle_Ctx_00070644 *ctx, void *sub);
extern "C" void sub_DllBattle_00071F78(void *p, u32 b, u32 c, u32 d, u32 e, u32 f);
extern "C" void sub_DllBattle_0007224C(Unk_DllBattle_Ctx_00070644 *ctx);
extern "C" void sub_DllBattle_0007274C(Unk_DllBattle_Ctx_00070644 *ctx, u32 client, u32 slot, u32 target);
extern "C" u32 sub_DllBattle_00075B9C(Unk_DllBattle_Main_00070644 *main, u8 client);
extern "C" void sub_DllBattle_000768E8(Unk_DllBattle_Main_00070644 *main, u32 pos, u8 *client, u8 *slot);
extern "C" u32 sub_DllBattle_0007969C(Unk_DllBattle_Main_00070644 *main, Unk_DllBattle_PartyTable_00070644 *table, u8 id);
extern "C" u32 sub_DllBattle_0007A770(u32 id);
extern "C" u32 sub_DllBattle_0007A934(void *mon, s32 what);

static __forceinline bool IsForced(const Unk_DllBattle_Rule_00070644 *rule) {
    u8 b = rule->m_01;
    return b != 0 || ((u8) (rule->m_00)) != 0;
}

static __forceinline u32 Step1(Unk_DllBattle_Main_00070644 *main_in, u32 i) {
    if (main_in->m_10->m_01 == 3) {
        i = (u8)(i + 2);
    }
    return i;
}
static __forceinline void Part1(Unk_DllBattle_Ctx_00070644 *ctx_1, u8 arg2_1_1, u8 slot_1, s32 target_1, u8 client_1) { sub_DllBattle_0007274C ( ctx_1 , arg2_1_1 , slot_1 , target_1 ) ; sub_DllBattle_00071F78 ( ctx_1 -> m_0c , 0x44 , client_1 , slot_1 , ( u8 ) target_1 , 0 ) ; }
static __forceinline void Part2(void *val_1, u8 nextid_1, Unk_DllBattle_Ctx_00070644 *ctx_2) { sub_DllBattle_0007132C ( val_1 , 0x6a , 0x350 , nextid_1 , 0xffff0000 ) ; sub_DllBattle_0007224C ( ctx_2 ) ; }
extern "C" s32 sub_DllBattle_00070644(Unk_DllBattle_Ctx_00070644 *ctx, Unk_DllBattle_PokeParam *other,
                                      Unk_DllBattle_PokeParam *mon, s32 force, u8 *result, u32 arg6, s32 skip, void *sub) {
    Unk_DllBattle_PokeParam *next;
    *result = 0;
    u32 forced = 0;
    if (force || IsForced(ctx->m_04->m_10)) {
        forced = 1;
    }
    u32 pos = sub_DllBattle_0007969C(ctx->m_04, ctx->m_08, M2C_FIELD(mon, u8 *, 0x19));
    if (pos == 10) {
        return 0;
    }
    if (!sub_DllBattle_0007A934(mon, 0xd)) {
        return 0;
    }
    if (M2C_FIELD(mon, u32 *, 0xa0) & 7) {
        return 0;
    }
    u8 state = M2C_FIELD(mon, u8 *, 0x171);
    if (state != 0 && (u8)(state - 1) < 0x18) {
        return 0;
    }
    bool stopped;
    {
        Unk_DllBattle_BitsGuard_00070644 guard(&ctx->m_437c);
        sub_DllBattle_000718D0();
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_0007180C(4, M2C_FIELD(mon, u8 *, 0x19));
        sub_DllBattle_000716F0(ctx, 0x95);
        if ((M2C_FIELD(mon, u32 *, 0x70) & 7) && sub_DllBattle_0006B618(0x42, 1)) {
            u8 id = M2C_FIELD(mon, u8 *, 0x19);
            Unk_DllBattle_Bits_00070FD0 * arg1_0 = &ctx->m_437c;
            u8 arg1_2 = id;
            Unk_DllBattle_Entry_00070644 *entry = sub_DllBattle_0006FCCC(arg1_0, 3, arg1_2);
            entry->m_cmd.Init(0x2E6, 2);
            
            entry->m_cmd.Add(id);
            sub_DllBattle_0006D88C(ctx, entry);
        }
        stopped = sub_DllBattle_00071668(0x42) != 0;
        if (stopped) {
            sub_DllBattle_000715CC();
            if (ctx->m_437c.m_raw & 0x40000000) {
                *result = 1;
            }
        } else {
            sub_DllBattle_000715CC();
        }
    }
    if (stopped) {
        return 0;
    }
    u8 client;
    u8 slot;
    u32 pos_in = pos;
    sub_DllBattle_000768E8(ctx->m_04, pos_in, &client, &slot);
    if (forced == 1) {
        Unk_DllBattle_Client_00070644 *info = ctx->m_00->Get(client);
        Unk_DllBattle_Main_00070644 *main = ctx->m_04;
        u32 num = info->m_party->m_count;
        
        u32 i = sub_DllBattle_00075B9C(main, info->m_0b);
        i = Step1(main, i);
        s32 target = -1;
        u32 count = 0;
        if (i < num) {
            u8 list[6];
            for (; i < num; i++) {
                Unk_DllBattle_PokeParam *member = info->m_party->Get(i);
                if (!sub_DllBattle_00000828(M2C_FIELD(member, Unk_main_vtable_005DE89C **, 0), 2) && sub_DllBattle_0007A934(member, 0xd)) {
                    list[count++] = i;
                }
            }
            if (count == 0) {
                return 0;
            }
            target = list[sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, count)];
        }
        if (target < 0) {
            return 0;
        }
        next = ctx->m_08->m_parties[client].Get(target);
        u8 nextId = M2C_FIELD(next, u8 *, 0x19);
        sub_DllBattle_0006A280(ctx, mon, arg6);
        if (sub) {
            sub_DllBattle_00071934(ctx, sub);
        }
        u8 arg2_1 = client;
        Part1(ctx, arg2_1, slot, target, client);
        Part2(ctx->m_0c, nextId, ctx);
    } else {
        client = sub_DllBattle_0007A770(M2C_FIELD(other, u8 *, 0x19));
        if (!skip) {
            u8 a = sub_DllBattle_0007A934(other, 0xf);
            u8 b = sub_DllBattle_0007A934(mon, 0xf);
            if (b > a) {
                return 0;
            }
        }
        ctx->m_dc4.Add(client);
        sub_DllBattle_0006A280(ctx, mon, arg6);
        ctx->m_18 = 5;
    }
    return 1;
}
