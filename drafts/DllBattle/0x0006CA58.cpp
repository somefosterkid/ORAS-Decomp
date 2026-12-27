//@flags: noai
//! DllBattle:0x0006CA58 sub_DllBattle_0006CA58
#include "types.h"
#include "DllBattle/BtlActOrder.h"

// kept for its caller
namespace u_000715CC {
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

extern s32 data_DllBattle_000073D4;

extern "C" void sub_DllBattle_000715CC(void) {
    s32 temp_r1_2;
    s32 var_r1;
    s32 var_r1_2;
    u16 temp_r1;
    s32 *temp_r2;

    if ((var_r1 = data_DllBattle_000073D4) != 0) {
        for (;;) {
            temp_r1 = (u16) var_r1;
            if ((u32) temp_r1 >= 0x60U) {
                break;
            }
            temp_r2 = (s32 *)((u8 *)(&data_DllBattle_000073D4) + (temp_r1 * 2));
            if (M2C_FIELD(temp_r2, u16 *, 4) == 0) {
                break;
            }
            var_r1 = temp_r1 + 1;
            M2C_FIELD(temp_r2, u16 *, 4) = 0U;
        }
        temp_r1_2 = data_DllBattle_000073D4 - 1;
        data_DllBattle_000073D4 = temp_r1_2;
        M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000073D4) + (temp_r1_2 * 2))), s16 *, 4) = 0;
        var_r1_2 = data_DllBattle_000073D4;
        while (var_r1_2 != 0) {
            var_r1_2 -= 1;
            data_DllBattle_000073D4 = var_r1_2;
            if (M2C_FIELD(((s32 *)((u8 *)&data_DllBattle_000073D4 + (var_r1_2 * 2))), u16 *, 4) == 1) {
                data_DllBattle_000073D4 = var_r1_2 + 1;
                break;
            }
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
}
using ::u_000715CC::sub_DllBattle_000715CC;

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000440(s32 a0);
extern "C" int sub_DllBattle_000004A0(s32 a0, s32 a1);
extern "C" void sub_DllBattle_0006B010(BtlActOrderWork *work, BtlActOrderRecord *records, u32 count);
extern "C" u32 sub_DllBattle_0006D414(BtlActOrderWork *work, Unk_DllBattle_PokeParam *mon, s32 a2);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);
extern "C" void sub_DllBattle_0007126C(u32 key, u32 value);
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_00071748(int key, int value);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();

static __forceinline u32 GetAction(const BtlActOrderInput *input, u32 client, u32 index)
{
    if (client >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (index >= 6) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return input->m_action[client][index];
}

static __forceinline u8 GetWazaPriority(BtlActOrderWork *const &work, Unk_DllBattle_PokeParam *mon, u32 waza)
{
    s32 priority = sub_DllBattle_000004A0(waza, 6) + 7;
    s32 type = sub_DllBattle_00000440(waza);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, mon->m_19);
    sub_DllBattle_0007180C(0x12, waza);
    sub_DllBattle_0007180C(0x16, type);
    sub_DllBattle_0007126C(0x19, priority);
    sub_DllBattle_000716F0(work, 0x11);
    u32 result = sub_DllBattle_00071668(0x19);
    sub_DllBattle_000715CC();
    return result;
}

static __forceinline u32 GetSpecialPriority(BtlActOrderWork *work, Unk_DllBattle_PokeParam *mon)
{
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, mon->m_19);
    sub_DllBattle_00071748(0x11, 1);
    sub_DllBattle_000716F0(work, 0xf);
      u32 result = sub_DllBattle_00071668(0x11) & 0xff;
    sub_DllBattle_000715CC();
    return result;
}

static __forceinline u32 MakePriority(u32 actPri, u32 wazaPri, u32 agility)
{
    s32 val = 0x2000;
    return (agility & 0xffff1fff) | (((actPri & 7) << 22) | ((wazaPri & 0x3f) << 16) | val);
}

extern "C" u32 sub_DllBattle_0006CA58(s32 arg0, BtlActOrderWork *work, const BtlActOrderInput *input, BtlActOrderRecord *records)
{
    bool moved = false;
    u8 count = 0;
    for (u8 client = 0; client < 4; client++) {
        u32 dir;
        BtlActOrderClient *data = work->m_main->GetClient(client);
        if (data != 0) {
            u8 pos = 0;
            u8 num = input->m_num[client];
            u8 i = 0;
            if (i < num) {
                do {
                    BtlActOrderRecord *record = &records[count];
                    BtlActOrderAction *action = &record->m_action;
                    action->m_raw = GetAction(input, client, i);
                    if (action->m_change.m_cmd == 3 && action->m_change.m_flag) {
                        break;
                    }
                    switch (action->m_fight.m_cmd) {
                    case 6:
                        {
                            dir = action->m_kind6.m_dir;
                            if (dir == 1) {
                                pos = 1;
                            } else if (dir != 2) {
                                pos = 0;
                            } else {
                                pos = 2;
                            }
                            record->m_mon = data->m_party->Get(pos);
                            moved = true;
                            break;
                        }
                    case 8:
                        record->m_mon = data->m_party->Get(action->m_kind8.m_index);
                        break;
                    case 3:
                        record->m_mon = data->m_party->Get(action->m_change.m_pos);
                        pos++;
                        break;
                    default:
                        record->m_mon = data->m_party->Get(pos);
                        pos++;
                        break;
                    }
                    record->m_0d = 0;
                    record->m_0e = 0;
                    record->m_client = client;
                    i++, count++;
                } while (i < num);
            }
        }
    }
    Unk_DllBattle_Bits_00070FD0 *state = &work->m_437c;
    for (u8 i = 0; i < count; i++) {
        u32 saved = sub_DllBattle_00070FD0(state);
        BtlActOrderAction *action = &records[i].m_action;
        Unk_DllBattle_PokeParam *mon = records[i].m_mon;
        u32 actPri;
        switch (action->m_fight.m_cmd) {
        case 4:
            if (*work->m_setup->m_10 != 0 || records[i].m_client != 1) {
                actPri = 4;
                break;
            }
        case 1:
        case 5:
        case 7:
            actPri = 0;
            break;
        case 3:
            actPri = 3;
            break;
        case 2:
            actPri = 2;
            break;
        case 6:
        case 8:
            actPri = 1;
            break;
        case 0:
            records[i].m_priority = 0x1002000;
            continue;
        default:
            sub_DllBattle_000003A8(0, 0, 0);
            actPri = 0;
            break;
        case 9:
            continue;
        }
        u32 wazaPri;
        if (action->m_fight.m_cmd == 1) {
            {
                u32 rc = GetWazaPriority(work, mon, action->m_fight.m_waza);
                wazaPri = rc;
            }
        } else if (action->m_fight.m_cmd == 5 || action->m_fight.m_cmd == 7) {
            wazaPri = 7;
        } else if (action->m_fight.m_cmd == 6) {
            wazaPri = 1;
        } else {
            wazaPri = 0;
        }
        u32 priority = MakePriority(actPri, wazaPri, sub_DllBattle_0006D414(work, mon, 1));
        state->m_raw = saved;
        records[i].m_priority = priority;
    }
    sub_DllBattle_0006B010(work, records, count);
    bool h2 = moved;
    if (!h2) {
        for (u8 i = 0; i < count; i++) {
            BtlActOrderRecord *record = &records[i];
            Unk_DllBattle_Bits_00070FD0 * h3 = state;
            if (record->m_action.m_fight.m_cmd == 1 || record->m_action.m_fight.m_cmd == 5) {
                u32 saved = sub_DllBattle_00070FD0(h3);
                u32 special = GetSpecialPriority(work, record->m_mon);
                u32 h1 = special;
                s32 h0 = h1 & 7;
                record->m_priority = (record->m_priority & 0xffff1fff) | ((h0) << 13);
                state->m_raw = saved;
            }
        }
        sub_DllBattle_0006B010(work, records, count);
    }
    return count;
}
