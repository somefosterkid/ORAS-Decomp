//@flags: fpreg
//! 0x004A4560 sub_main_004A4560
#include "main/Unk_main_0049A658_Load.h"

static __forceinline void AddSlot(void **slot, const s32 &id, u64 key)
{
    sub_main_004A03C8(data_0062F81C, key, id, 0x80, *slot);
}

static __forceinline void ReadPart(Unk_main_0049D4AC_Work *work, s16 index)
{
    void *buffer = work->m_28[index];
    Unk_main_0049A658_File file;
    sub_main_0036B7BC(&file);
    Unk_main_0049A658_Request(&file, work->m_8, buffer, work->m_34, &work->m_28[index]);
    if (sub_main_0014B904(&file) != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_00139DA4(buffer);
    sub_main_0036B7D8(&file);
}

static __forceinline void ReadMain(Unk_main_0049D4AC_Work *work)
{
    void *buffer = *work->m_14;
    Unk_main_0049A658_File file;
    sub_main_0036B7BC(&file);
    Unk_main_0049A658_Request(&file, work->m_8, buffer, work->m_34, work->m_14);
    if (sub_main_0014B904(&file) != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_00139DA4(buffer);
    sub_main_0036B7D8(&file);
}

static __forceinline void Part1(Unk_main_0049D4AC_Work *obj1, Unk_main_0049A658_Owner *obj2, void *buffer_1) { sub_main_0036ED10 ( obj1 -> m_C , obj2 -> m_4 , obj1 -> m_10 , buffer_1 , 0x11 , 0 , 0 ) ; obj1 -> m_30 ++ ; }
extern "C" s32 sub_main_004A4560(Unk_main_0049A658_Player *player, Unk_main_0049D4AC_Work *work)
{
    Unk_main_0049A658_Player *player_c = player;
    s32 result = 0;
    {
        s32 *id = &work->m_34;
        u32 kAlign = 0x80;
        bool again;
        do {
            again = false;
            switch (work->m_30) {
            case 0:
                if (sub_main_0036ECC4(work->m_C) != 0) {
                    break;
                }
                work->m_30++;
            case 1:
                {
                    s16 count = work->m_1C;
                    s16 index = work->m_38;
                    if (index >= count) {
                        work->m_30 += 3;
                        again = true;
                        break;
                    }
                    s16 index_in = index;
                    s32 * id_in = id;
                    u64 key = data_0062F818->GetKey(player_c->m_4, work->m_1E[index_in]);
                    if (Unk_main_0049A658_CacheFind(data_0062F81C, key, id_in) != 0) {
                        work->m_28[index_in] = sub_main_0012BB4C(work->m_8->m_4, work->m_34, -kAlign);
                        Unk_main_0049A658_CacheTake(data_0062F81C, key, id_in, &work->m_28[index_in]);
                        work->m_30 += 2;
                        again = true;
                        break;
                    }
                    work->m_34 = sub_main_0011CA10(work->m_C, work->m_1E[index_in]);
                    {
                        Unk_main_0049A658_Sys * *g_8 = &work->m_8;
                        void *buffer = sub_main_0012BB4C((*g_8)->m_4, work->m_34, -kAlign);
                        work->m_28[index_in] = buffer;
                        Unk_main_0049A658_Owner *owner = work->m_4;
                        sub_main_0036ED10(work->m_C, owner->m_4, work->m_1E[index_in], buffer, 0x11, 0, 0);
                        {
                            u32 *g_30 = &work->m_30;
                            (*g_30)++;
                        }
                    }
                }
            case 2:
                {
                    if (sub_main_0036ECC4(work->m_C) != 0) {
                        break;
                    }
                    s16 index = work->m_38;
                    s32 playerId = player_c->m_4;
                    u64 key = data_0062F818->GetKey(playerId, work->m_1E[index]);
                    if (playerId == 0) {
                        AddSlot(&work->m_28[index], work->m_34, key);
                    }
                    work->m_30++;
                }
            case 3:
                {
                    s16 index = work->m_38;
                    ReadPart(work, index);
                    void *p = sub_main_001235A8(0x4C, work->m_4->m_4);
                    if (p != 0) {
                        p = sub_main_00374E7C(p);
                    }
                    work->m_2C[index] = (Unk_main_0049A658_Model *)p;
                    sub_main_0037447C((Unk_main_0049A658_Model *)p, work->m_4, work->m_8, work->m_28[index], 0, 0);
                    work->m_30 -= 2;
                    work->m_38++;
                    again = true;
                    break;
                }
            case 4:
                {
                    u64 key = data_0062F818->GetKey(player_c->m_4, work->m_10);
                    if (Unk_main_0049A658_CacheFind(data_0062F81C, key, id) != 0) {
                        *work->m_14 = sub_main_0012BB4C(work->m_8->m_4, work->m_34, -kAlign);
                        Unk_main_0049A658_CacheTake(data_0062F81C, key, id, work->m_14);
                        work->m_30 += 2;
                        again = true;
                        break;
                    }
                    work->m_34 = sub_main_0011CA10(work->m_C, work->m_10);
                    void *buffer = sub_main_0012BB4C(work->m_8->m_4, work->m_34, -kAlign);
                    *work->m_14 = buffer;
                    Part1(work, work->m_4, buffer);
                }
            case 5:
                {
                    if (sub_main_0036ECC4(work->m_C) != 0) {
                        break;
                    }
                    s32 playerId = player_c->m_4;
                    u64 key = data_0062F818->GetKey(playerId, work->m_10);
                    if (playerId == 0) {
                        AddSlot(work->m_14, work->m_34, key);
                    }
                    work->m_30++;
                }
            case 6:
                {
                    ReadMain(work);
                    void *p = sub_main_001235A8(0x4C, work->m_4->m_4);
                    if (p != 0) {
                        p = sub_main_00374E7C(p);
                    }
                    *work->m_18 = (Unk_main_0049A658_Model *)p;
                    sub_main_0037447C((Unk_main_0049A658_Model *)p, work->m_4, work->m_8, *work->m_14, 0, 1);
                    Unk_main_0049A658_Model *base = data_0062F818->GetModel(player_c->m_4);
                    sub_main_00374C80(*work->m_18, work->m_4, work->m_8, base, 0);
                    for (s16 i = 0; i < work->m_1C; i++) {
                        sub_main_00374C80(*work->m_18, work->m_4, work->m_8, work->m_2C[i], 0);
                    }
                    sub_main_003744B4(*work->m_18);
                    work->m_30++;
                }
            case 7:
                result = 1;
                break;
            }
        } while (again);
    }
    return result;
}
