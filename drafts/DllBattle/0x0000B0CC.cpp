//! DllBattle:0x0000B0CC sub_DllBattle_0000B0CC
#include "types.h"
#include "DllBattle/Unk_DllBattle_B0CCCmd.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0003A02C(Unk_sub_DllBattle_0003A284_Arg0 *obj, s32 id);
extern "C" s32 sub_DllBattle_0003A284(Unk_sub_DllBattle_0003A284_Arg0 *obj);
extern "C" s32 sub_DllBattle_00077E40(Unk_sub_DllBattle_0003A284_Arg0 *obj);
extern "C" void sub_DllBattle_00077E70(Unk_sub_DllBattle_0003A284_Arg0 *obj, u32 group, Unk_DllBattle_B0CCMember *a,
                                       Unk_DllBattle_B0CCMember *b, u32 posA, u32 posB);
extern "C" Unk_DllBattle_B0CCMember *sub_DllBattle_00078E88(Unk_DllBattle_B0CCCtx *ctx, u32 index);

static __forceinline bool Ask1(u8 n) {
    if (n == 0) {
        return true;
    }
    return false;
}

static __forceinline u32 FindNth(const Unk_DllBattle_B0CCCtx *ctx, u32 group, u8 n) {
    for (u8 i = 0; i < 10; i++) {
        if (ctx->m_7ec[i] == group) {
            if (!Ask1(n)) {
                n--;
            } else {
                return i;
            }
        }
    }
    return 10;
}

static __forceinline Unk_DllBattle_B0CCGroup *GetGroup(Unk_DllBattle_B0CCTable *table, u32 index) {
    u32 index_c = index;
    if (index_c >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return &table->m_groups[index];
}

static __forceinline void SwapMembers(Unk_DllBattle_B0CCGroup *group, const u32 &a, const u32 &b) {
    if (group->m_count <= a) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (group->m_count <= b) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_B0CCMember *tmp = group->m_members[b];
    group->m_members[b] = group->m_members[a];
    group->m_members[a] = tmp;
}

static __forceinline void Exchange(Unk_DllBattle_B0CCCmd *self, u32 group, u32 posA) {
    u8 posA_s = posA;
    const u32 posB = 1;
    u32 indexA = FindNth(self->m_ctx, group, posA);
    u32 posA_c = posA_s;
    u32 indexB = FindNth(self->m_ctx, group, posB);
    Unk_DllBattle_B0CCMember *a = sub_DllBattle_00078E88(self->m_ctx, indexA);
    Unk_DllBattle_B0CCMember * r_ = sub_DllBattle_00078E88(self->m_ctx, indexB);
    Unk_DllBattle_B0CCMember *b = r_;
    SwapMembers(GetGroup(self->m_table, group), posA_c, posB);
    sub_DllBattle_00077E70(self->m_c8, group, r_, b, posA_c, posB);
}

extern "C" bool sub_DllBattle_0000B0CC(Unk_DllBattle_B0CCCmd *self, int *seq, const u32 *args) {
    int * seq_c;
    switch (*seq) {
    case 0:
        sub_DllBattle_0003A02C(self->m_c8, 0x2BD);
        ++*seq;
        break;
    case 1:
        if (sub_DllBattle_0003A284(self->m_c8)) {
            {
                u32 group = (u8)args[0];
                u32 posA = (u8)args[1];
                const u32 posB = 1;
                u32 indexA = FindNth(self->m_ctx, group, posA);
                u32 indexB = FindNth(self->m_ctx, group, posB);
                u32 posA_in = posA;
                Unk_DllBattle_B0CCMember *a = sub_DllBattle_00078E88(self->m_ctx, indexA);
                u32 posA_c = posA_in;
                Unk_DllBattle_B0CCCmd * self_in = self;
                Unk_DllBattle_B0CCMember * r_ = sub_DllBattle_00078E88(self_in->m_ctx, indexB);
                Unk_DllBattle_B0CCMember *b = r_;
                SwapMembers(GetGroup(self_in->m_table, group), posA_c, posB);
                sub_DllBattle_00077E70(self_in->m_c8, group, r_, b, posA_c, posB);
            }
            seq_c = seq;
            ++*seq_c;
        }
        break;
    case 2:
        if (sub_DllBattle_00077E40(self->m_c8)) {
            Exchange(self, (u8)args[2], (u8)args[3]);
            ++*seq;
        }
        break;
    case 3:
        if (sub_DllBattle_00077E40(self->m_c8)) {
            return true;
        }
        break;
    }
    return false;
}
