//! 0x0049A658 sub_main_0049A658
#include "main/Unk_main_0049A658.h"
#include "proto/sub_0014EA9C.h"

static __forceinline void *Unk_main_0049A658_Alloc(Unk_main_0049A658_Sys *sys, s32 id, u32 align)
{
    return sub_main_0012BB4C(sys->m_4, id, -align);
}

static __forceinline u64 Unk_main_0049A658_Key(Unk_main_0049A658_Player *player, u32 item)
{
    return data_0062F818->GetKey(player->m_4, item);
}

extern "C" s32 sub_main_0049A658(Unk_main_0049A658_Player *player, Unk_main_0049A658_Work *work)
{
    s32 result = 0;
    u32 kAlign = 0x80;
    s32 heapFlag = -kAlign;
    for (;;) {
        switch (work->m_30) {
        case 0:
            if (sub_main_0036ECC4(work->m_C) != 0) {
                break;
            }
            work->m_30++;
        case 1:
            {
                s16 index = work->m_10;
                if (index != -1) {
                    u64 key = Unk_main_0049A658_Key(player, index);
                    void *obj_a = data_0062F81C;
                    if (sub_main_004A053C(obj_a, key, &work->m_34) != 0) {
                        *work->m_14 = sub_main_0012BB4C(work->m_8->m_4, work->m_34, heapFlag);
                        sub_main_004A0304(data_0062F81C, work->m_14, key, &work->m_34, work->m_14);
                        work->m_30 += 2;
                        continue;
                    }
                    s32 heapFlag_in = heapFlag;
                    work->m_34 = sub_main_0011CA10(work->m_C, work->m_10);
                    void *buffer = sub_main_0012BB4C(work->m_8->m_4, work->m_34, heapFlag_in);
                    *work->m_14 = buffer;
                    void * arg1_32 = work->m_4->m_4;
                    void * buffer_in = buffer;
                    sub_main_0036ED10(work->m_C, arg1_32, work->m_10, buffer_in, 0x11, 0, 0);
                    work->m_30++;
                } else {
                    sub_0014EA9C(0, 0, 0);
                    return 1;
                }
            }
        case 2:
            {
                if (sub_main_0036ECC4(work->m_C) != 0) {
                    break;
                }
                s32 id = player->m_4;
                s16 index = work->m_10;
                u64 key = data_0062F818->GetKey(id, index);
                if (id == 0) {
                    u64 arg2_2 = key;
                    sub_main_004A03C8(data_0062F81C, work->m_34, arg2_2, work->m_34, 0x80, *work->m_14);
                }
                work->m_30++;
            }
        case 3:
            {
                void *buffer = *work->m_14;
                {
                    Unk_main_0049A658_File file;
                    sub_main_0036B7BC(&file);
                    Unk_main_0049A658_Sys * v_8 = work->m_8;
                    sub_main_0036B674(&file, v_8->m_4, buffer, work->m_34, work->m_14);
                    if (sub_main_0014B904(&file) != 0) {
                        sub_main_0011F074(0, 0, 0);
                    }
                    sub_main_00139DA4(buffer);
                    sub_main_0036B7D8(&file);
                }
                void *p = sub_main_001235A8(0x4C, work->m_4->m_4);
                if (p != 0) {
                    p = sub_main_00374E7C(p);
                }
                *work->m_18 = (Unk_main_0049A658_Model *)p;
                sub_main_0037447C((Unk_main_0049A658_Model *)p, work->m_4, work->m_8, *work->m_14, 0, 0);
                void *q = sub_main_001235A8(0x10, work->m_4->m_4);
                if (q != 0) {
                    q = sub_main_0037A368(q);
                }
                *work->m_1C = (Unk_main_0049A658_View *)q;
                ((Unk_main_0049A658_View *)q)->Setup(work->m_4, work->m_8, *work->m_18, 0);
                work->m_30++;
            }
        case 4:
            if (*work->m_18 != 0) {
                switch (work->m_2C) {
                case 0:
                case 2:
                    {
                        Unk_main_0049A658_Simple to;
                        Unk_main_0049A658_Simple from;
                        from.m_0 = sub_main_004C9B40(*work->m_28);
                        from.m_4 = sub_main_004C9C00(*work->m_28);
                        from.m_8 = sub_main_004C9AA4(*work->m_28);
                        to.m_0 = sub_main_004C9B40(*work->m_1C);
                        to.m_4 = sub_main_004C9C00(*work->m_1C);
                        to.m_8 = sub_main_004C9AA4(*work->m_1C);
                        if (work->m_2C != 0) {
                            sub_main_003C57CC(&from, &to, work->m_20, work->m_21, work->m_22);
                        } else {
                            sub_main_003C6C94(&from, &to, work->m_20, work->m_21, work->m_22);
                        }
                        break;
                    }
                case 1:
                    {
                        Unk_main_0049A658_Look from;
                        from.m_0 = sub_main_004C9B40(*work->m_28);
                        from.m_4 = sub_main_004C9C00(*work->m_28);
                        from.m_C = sub_main_004C9C18(*work->m_28);
                        from.m_10 = sub_main_004C9C64(*work->m_28);
                        from.m_8 = sub_main_004C9AA4(*work->m_28);
                        from.m_20 = 0;
                        from.m_14 = 0;
                        from.m_24 = from.m_C;
                        from.m_28 = from.m_10;
                        from.m_18 = 0;
                        from.m_1C = 0;
                        Unk_main_0049A658_Look to[1];
                        to[0].m_0 = sub_main_004C9B40(*work->m_1C);
                        to[0].m_4 = sub_main_004C9C00(*work->m_1C);
                        to[0].m_C = sub_main_004C9C18(*work->m_1C);
                        to[0].m_10 = sub_main_004C9C64(*work->m_1C);
                        to[0].m_8 = sub_main_004C9AA4(*work->m_1C);
                        to[0].m_20 = 0;
                        to[0].m_14 = 0;
                        to[0].m_24 = to[0].m_C;
                        to[0].m_28 = to[0].m_10;
                        to[0].m_18 = 0;
                        to[0].m_1C = 0;
                        sub_main_003C5B10(&from, to, 1);
                        break;
                    }
                }
            }
            if (*work->m_1C != 0) {
                (*work->m_1C)->Destroy();
                *work->m_1C = 0;
            }
            if (*work->m_18 != 0) {
                (*work->m_18)->Destroy();
                *work->m_18 = 0;
            }
            sub_main_00139DA4(*work->m_14);
            *work->m_14 = 0;
            work->m_30++;
        case 5:
            result = 1;
            break;
        }
        return result;
    }
}
