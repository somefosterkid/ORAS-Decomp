//@flags: fpreg
//! 0x004A4AE0 sub_main_004A4AE0
#include "types.h"
#include "main/Unk_main_0049A658_Load.h"
static __forceinline void ReadPart(Unk_main_0049A658_Sys *const &sys, Unk_main_0049DA2C_Part *part, const s32 &id)
{
    void *buffer = *part->m_4;
    Unk_main_0049A658_File file;
    sub_main_0036B7BC(&file);
    Unk_main_0049A658_Request(&file, sys, buffer, id, part->m_4);
    if (sub_main_0014B904(&file) != 0) {
        u32 c = 0;  // needed for the match: three zero locals in this order
        u32 b = 0;
        u32 a = 0;
        sub_main_0011F074(a, b, c);
    }
    sub_main_00139DA4(buffer);
    sub_main_0036B7D8(&file);
}

static __forceinline void BuildPart(Unk_main_0049A658_Owner *const &owner, Unk_main_0049A658_Sys *const &sys,
                                                  Unk_main_0049DA2C_Part *part, const s32 &id)
{
    ReadPart(sys, part, id);
    void *p = sub_main_001235A8(0x4C, owner->m_4);
    if (p != 0) {
        p = sub_main_00374E7C(p);
    }
    *part->m_8 = (Unk_main_0049A658_Model *)p;
    sub_main_0037447C((Unk_main_0049A658_Model *)p, owner, sys, *part->m_4, 0, 0);
    void *q = sub_main_001235A8(0x10, owner->m_4);
    if (q != 0) {
        q = sub_main_0037A368(q);
    }
    Unk_main_0049A658_View *view = (Unk_main_0049A658_View *)q;
    *part->m_C = view;
    view->Setup(owner, sys, *part->m_8, 0);
}

static __forceinline void AddPart(void *cache, void *buffer, s32 id, u64 key)
{
    sub_main_004A03C8(cache, key, id, 0x80, buffer);
}

static __forceinline void AddSlot(void **slot, const s32 &id, u64 key)
{
    AddPart(data_0062F81C, *slot, id, key);
}

static __forceinline void StorePart(s32 playerId, const Unk_main_0049DA2C_Part &part, const s32 &id)
{
    u64 key = data_0062F818->GetKey(playerId, part.m_0);
    if (playerId == 0) {
        AddSlot(part.m_4, id, key);
    }
}

extern "C" s32 sub_main_004A4AE0(Unk_main_0049A658_Player *player, Unk_main_0049DA2C_Work *work)
{
    s32 result = 0;
    switch (work->m_50) {
    case 0:
        if (sub_main_0036ECC4(work->m_C) != 0) {
            break;
        }
        work->m_50++;
    case 1:
        {
            s16 item = work->m_10[0].m_0;
            if (item != -1) {
                u64 key = data_0062F818->GetKey(player->m_4, item);
                if (Unk_main_0049A658_CacheFind(data_0062F81C, key, &work->m_54) != 0) {
                    s32 kept = -0x80;
                    *work->m_10[0].m_4 = sub_main_0012BB4C(work->m_8->m_4, work->m_54, kept);
                    Unk_main_0049A658_CacheTake(data_0062F81C, key, &work->m_54, work->m_10[0].m_4);
                    work->m_50 += 2;
                    break;
                }
                work->m_54 = sub_main_0011CA10(work->m_C, work->m_10[0].m_0);
                void *made = sub_main_0012BB4C(work->m_8->m_4, work->m_54, -0x80);
                *work->m_10[0].m_4 = made;
                void *buffer = made;  // needed for the match
                Unk_main_0049A658_Owner *owner = work->m_4;
                if (sub_main_0036ED10(work->m_C, owner->m_4, work->m_10[0].m_0, buffer, 0x11, 0, 0) == 0) {
                    sub_main_0011F074(0, 0, 0);
                }
                work->m_50++;
            } else {
                u32 c = 0;
                u32 b = 0;
                u32 a = 0;
                sub_0014EA9C(a, b, c);
                return 1;
            }
        }
    case 2:
        if (sub_main_0036ECC4(work->m_C) != 0) {
            break;
        }
        StorePart(player->m_4, work->m_10[0], work->m_54);
        work->m_50++;
    case 3:
        BuildPart(work->m_4, work->m_8, &work->m_10[0], work->m_54);
        work->m_50++;
    case 4:
        if (sub_main_0036ECC4(work->m_C) != 0) {
            break;
        }
        work->m_50++;
    case 5:
        {
            s16 item = work->m_10[1].m_0;
            if (item == -1) {
                work->m_50 += 3;
                break;
            }
            u64 key = data_0062F818->GetKey(player->m_4, item);
            if (Unk_main_0049A658_CacheFind(data_0062F81C, key, &work->m_54) != 0) {
                *work->m_10[1].m_4 = sub_main_0012BB4C(work->m_8->m_4, work->m_54, -0x80);
                Unk_main_0049A658_CacheTake(data_0062F81C, key, &work->m_54, work->m_10[1].m_4);
                work->m_50 += 2;
                break;
            }
            work->m_54 = sub_main_0011CA10(work->m_C, work->m_10[1].m_0);
            void *made = sub_main_0012BB4C(work->m_8->m_4, work->m_54, -0x80);
            Unk_main_0049DA2C_Part *list1 = work->m_10;
            *list1[1].m_4 = made;
            void *buffer = made;  // needed for the match
            Unk_main_0049A658_Owner *owner = work->m_4;
            if (sub_main_0036ED10(work->m_C, owner->m_4, work->m_10[1].m_0, buffer, 0x11, 0, 0) == 0) {
                sub_main_0011F074(0, 0, 0);
            }
            work->m_50++;
        }
    case 6:
        if (sub_main_0036ECC4(work->m_C) != 0) {
            break;
        }
        StorePart(player->m_4, work->m_10[1], work->m_54);
        work->m_50++;
    case 7:
        BuildPart(work->m_4, work->m_8, &work->m_10[1], work->m_54);
        work->m_50++;
        break;
    case 8:
        if (*work->m_10[1].m_8 != 0) {
            Unk_main_0049A658_Simple dst;
            Unk_main_0049A658_GetImage(&dst, work->m_10[0].m_C);
            Unk_main_0049A658_Simple src;
            Unk_main_0049A658_GetImage(&src, work->m_10[1].m_C);
            sub_main_003C6C94(&dst, &src, work->m_40[0], work->m_40[1], work->m_40[2]);
        }
        Unk_main_0049A658_Release(work->m_10[1]);
        work->m_50++;
        break;
    case 9:
        if (work->m_44 != 0) {
            u32 half = (u32)sub_main_004C9AA4(*work->m_10[0].m_C) >> 1;
            Unk_main_0049A658_Simple dst;
            dst.m_0 = sub_main_004C9B40(*work->m_10[0].m_C);
            dst.m_4 = sub_main_004C9C00(*work->m_10[0].m_C);
            dst.m_8 = half;
            Unk_main_0049A658_Simple src = data_005813D8;
            sub_main_003C6C94(&dst, &src, work->m_48[0], work->m_48[1], work->m_48[2]);
        }
        work->m_50++;
        break;
    case 10:
        if (work->m_44 != 0) {
            u32 half = (u32)sub_main_004C9AA4(*work->m_10[0].m_C) >> 1;
            __align(8) Unk_main_0049A658_Simple dst;  // needed for the match
            dst.m_0 = sub_main_004C9B40(*work->m_10[0].m_C) + half;
            dst.m_4 = sub_main_004C9C00(*work->m_10[0].m_C);
            dst.m_8 = half;
            Unk_main_0049A658_Simple src = data_005813E4;
            sub_main_003C6C94(&dst, &src, work->m_48[0], work->m_48[1], work->m_48[2]);
        }
        work->m_50++;
        break;
    case 11:
        {
            s16 item = work->m_10[2].m_0;
            if (item == -1) {
                work->m_50 = 0xE;
                break;
            }
            u64 key = data_0062F818->GetKey(player->m_4, item);
            if (Unk_main_0049A658_CacheFind(data_0062F81C, key, &work->m_54) != 0) {
                *work->m_10[2].m_4 = sub_main_0012BB4C(work->m_8->m_4, work->m_54, -0x80);
                Unk_main_0049A658_CacheTake(data_0062F81C, key, &work->m_54, work->m_10[2].m_4);
                work->m_50 += 2;
                break;
            }
            if (sub_main_0036ECC4(work->m_C) != 0) {
                break;
            }
            work->m_54 = sub_main_0011CA10(work->m_C, work->m_10[2].m_0);
            void *made = sub_main_0012BB4C(work->m_8->m_4, work->m_54, -0x80);
            *work->m_10[2].m_4 = made;
            void *buffer = made;  // needed for the match
            Unk_main_0049A658_Owner *owner = work->m_4;
            sub_main_0036ED10(work->m_C, owner->m_4, work->m_10[2].m_0, buffer, 0x11, 0, 0);
            work->m_50++;
        }
    case 12:
        if (sub_main_0036ECC4(work->m_C) != 0) {
            break;
        }
        StorePart(player->m_4, work->m_10[2], work->m_54);
        work->m_50++;
    case 13:
        BuildPart(work->m_4, work->m_8, &work->m_10[2], work->m_54);
        work->m_50++;
    case 14:
        if (*work->m_10[2].m_8 != 0) {
            Unk_main_0049A658_Simple dst;
            Unk_main_0049A658_GetImage(&dst, work->m_10[0].m_C);
            Unk_main_0049A658_Simple src;
            Unk_main_0049A658_GetImage(&src, work->m_10[2].m_C);
            sub_main_003C6430(&dst, &src);
        }
        Unk_main_0049A658_Release(work->m_10[2]);
        work->m_50++;
    case 15:
        result = 1;
        break;
    }
    return result;
}
