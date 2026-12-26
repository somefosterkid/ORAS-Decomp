//@flags: fpreg
//! 0x004A1B80 sub_main_004A1B80
// twin of 0x0049ADEC sub_main_0049ADEC (tools/g6/twinxfer.py, distance 0)
#include "main/Unk_main_0049A658.h"

extern "C" s32 sub_main_004A1B80(Unk_main_0049A658_Player *player, Unk_main_0049ADEC_Work *work)
{
    u32 kAlign = 0x80;
    s32 result = 0;
    s32 *id = &work->m_28;
    for (;;) {
        switch (work->m_24) {
        case 0:
            if (sub_main_0036ECC4(work->m_C) != 0) {
                break;
            }
            work->m_24++;
        case 1:
            if (work->m_10 != -1) {
                {
                    s16 item = work->m_10;
                    s32 slot_k = player->m_4;
                    u64 key = data_0062F818->GetKey(slot_k, item);
                    u32 kAlign_in = kAlign;
                    void *obj_a = data_0062F81C;
                    if (sub_main_004A053C(data_0062F81C, key, id) != 0) {
                        *work->m_14 = sub_main_0012BB4C(work->m_8->m_4, work->m_28, -kAlign_in);
                        void *obj_b = data_0062F81C;
                        sub_main_004A0304(obj_b, work->m_14, key, id, work->m_14);
                        work->m_24 += 2;
                        continue;
                    }
                }
                {
                    { void * *g_c = &work->m_C; s16 idx = work->m_10; work->m_28 = sub_main_0011CA10((*g_c), idx);
                    void *buffer = sub_main_0012BB4C(work->m_8->m_4, work->m_28, -kAlign);
                    {
                        void * buffer_in = buffer;
                        *work->m_14 = buffer;
                        const s32 &k = 0;
                        Unk_main_0049A658_Owner * v_4 = work->m_4;
                        sub_main_0036ED10(work->m_C, v_4->m_4, work->m_10, buffer_in, 0x11, 0, k);
                    }
                    work->m_24++; }
}
            case 2:
                if (sub_main_0036ECC4(work->m_C) != 0) {
                    break;
                }
            } else {
                sub_removed(0, 0, 0);
                return 1;
            }
            {
                {
                    s8 *g_4 = &player->m_4;
                    s32 slot = (*g_4);
                    u64 key = data_0062F818->GetKey(slot, work->m_10);
                    if (slot == 0) {
                        s32 file = work->m_28;
                        void *buffer = *work->m_14;
                        void *obj_c = data_0062F81C;
                        s32 flag_d = 0x80;
                        sub_main_004A03C8(obj_c, file, key, file, flag_d, buffer);
                    }
                    work->m_24++;
                }
            }
        case 3:
            {
                void *buffer = *work->m_14;
                {
                    Unk_main_0049A658_File file;
                    sub_main_0036B7BC(&file);
                    Unk_main_0049A658_Sys * v_8 = work->m_8;
                    sub_main_0036B674(&file, v_8->m_4, buffer, work->m_28, work->m_14);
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
                work->m_24++;
            }
        case 4:
            result = 1;
            break;
        }
        break;
    }
    return result;
}