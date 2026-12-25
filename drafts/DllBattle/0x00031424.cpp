//! DllBattle:0x00031424 sub_DllBattle_00031424
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"
#include "DllBattle/Unk_sub_DllBattle_00031424.h"
#include "DllBattle/BattleMsgWork.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/BtlMsgQueue.h"

// kept for its caller
namespace u_0006FCCC {
extern "C" u8 data_DllBattle_000DC068[][2];
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline void ClearBytes(u8 *dst, u32 value, u32 size) {
    for (u32 i = 0; i < size; i++) {
        dst[i] = value;
    }
}

static __forceinline u32 GetBlockSize(u32 kind) {
    for (u32 i = 0; i < 0x3D; i++) {
        if (data_DllBattle_000DC068[i][0] == kind) {
            return data_DllBattle_000DC068[i][1];
        }
    }
    return 0;
}

extern "C" u32 *sub_DllBattle_0006FCCC(BtlMsgQueue *queue, u32 kind, u32 sub) {
    BtlMsgQueue *queue_c = queue;
    u32 pos;
    u32 size = GetBlockSize(kind);
    if (size != 0) {
        while ((size & 3) != 0) {
            size++;
        }
        if (size + queue_c->m_bits.m_used <= 0x1F4) {
            u8 *item = &queue_c->m_data[queue_c->m_bits.m_used];
            pos = 0;
            for (u32 j = 0; j < size; j++) {
                queue_c->m_data[queue_c->m_bits.m_used + pos] = 0;
                pos++;
            }
            BtlMsgItemBits *hdr = reinterpret_cast<BtlMsgItemBits *>(item);
            hdr->m_kind = kind;
            hdr->m_len = size;
            hdr->m_sub = sub;
            hdr->m_flag23 = 0;
            hdr->m_flag26 = 1;
            queue_c->m_bits.m_used += size;
            return reinterpret_cast<u32 *>(item);
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
}
using ::u_0006FCCC::sub_DllBattle_0006FCCC;

namespace u_0006D88C {
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0001A5C0(Unk_main_vtable_005DF560 *, BattleMsgWork *);

extern "C" void sub_DllBattle_0006D88C(Unk_main_vtable_005DF560 *self, BattleMsgWork *msg) {
    sub_DllBattle_0001A5C0(self, msg);
    BtlUsedBits *bits = &self->m_437c_bits;
    BtlMsgHdrBits *hdr = &msg->m_hdr;
    if (hdr->m_len <= bits->m_used && (u8 *)msg - (u8 *)bits - 4 + hdr->m_len == bits->m_used) {
        bits->m_used -= hdr->m_len;
        return;
    }
    sub_DllBattle_000003A8(0, 0, 0);
}
}
using ::u_0006D88C::sub_DllBattle_0006D88C;

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000304C0(void *a0, Unk_sub_DllBattle_00031424_Ctx *a1, Unk_sub_DllBattle_00031424_Mon *a2, u32 a3, s32 a4);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c);
extern Unk_sub_DllBattle_00031424_Data data_DllBattle_000DB258;

static __forceinline bool Ask1(Unk_sub_DllBattle_00031424_Mon *mon, s32 index) {
    Unk_sub_DllBattle_00031424_Mon * mon_in = mon;
    if (mon_in->AddCount(index + 1)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00031424(void *arg0, Unk_sub_DllBattle_00031424_Ctx *ctx, Unk_sub_DllBattle_00031424_Mon *mon, u32 kind, s32 arg4, s32 index)
{
    switch (kind) {
    case 0:
        {
            Unk_sub_DllBattle_00031424_Quad table = data_DllBattle_000DB258.m_24;
            u8 pos = mon->m_19;
            u16 value = table.m_v[index];
            Unk_sub_DllBattle_00031424_Rec4 *rec = (Unk_sub_DllBattle_00031424_Rec4 *)sub_DllBattle_0006FCCC(ctx->m_437c, 4, pos);
            rec->m_6 = pos;
            rec->m_7 = 1;
            rec->m_4 = value;
            rec->m_8.Setup(2, 0x183);
            rec->m_8.AddArg(pos);
            sub_DllBattle_0006D88C(ctx, rec);
            break;
        }
    case 1:
        {
            Unk_sub_DllBattle_00031424_Quad table = data_DllBattle_000DB258.m_2c;
            Unk_sub_DllBattle_00031424_Ctx * ctx_in = ctx;
            sub_DllBattle_000304C0(arg0, ctx_in, mon, (u8)table.m_v[index], 1);
            break;
        }
    case 3:
        if (Ask1(mon, index)) {
            Unk_sub_DllBattle_00031424_Ctx * ctx_in_3 = ctx;
            sub_DllBattle_00071F78(ctx_in_3->m_c, 0xF, mon->m_19);
            u8 v_19 = mon->m_19;
            sub_DllBattle_0007132C(ctx->m_c, 0x6A, 0x417, v_19, 0xFFFF0000);
        }
        break;
    case 4:
        {
            u8 pos = mon->m_19;
            Unk_sub_DllBattle_00031424_RecD *rec = (Unk_sub_DllBattle_00031424_RecD *)sub_DllBattle_0006FCCC(ctx->m_437c, 0xD, pos);
            rec->m_16 = 1;
            rec->m_c = pos;
            Unk_sub_DllBattle_00031424_RecD * rec_in = rec;
            rec_in->m_4 = arg4;
            rec_in->m_17 = index + 1;
            rec_in->m_18 |= 2;
            sub_DllBattle_0006D88C(ctx, rec_in);
            break;
        }
    case 5:
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        break;
    }
}
