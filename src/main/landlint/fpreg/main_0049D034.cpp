//@flags: fpreg
//! 0x0049D034 sub_main_0049D034
#include "HeapNew.h"
#include "main/Unk_main_0049A658_Load.h"

static __forceinline s32 Find(void *obj, u64 key, s32 *id) { return sub_main_004A053C(obj, key, id); }
static __forceinline void Take(void *obj, const u64 &key, s32 *id, void **dest) { sub_main_004A0304(obj, key, id, dest); }
static __forceinline void Add(void *obj, void *buffer, s32 id, u64 key) { sub_main_004A03C8(obj, key, id, 0x80, buffer); }
static __forceinline void Request(Unk_main_0049A658_File *file, Unk_main_0049A658_Sys *sys, void *buffer, const s32 &id, void **dest) { sub_main_0036B674(file, sys->m_4, buffer, id, dest); }
static __forceinline void Read(Unk_main_0049A658_Player *player, Unk_main_0049D034_Work *work) {
    void *buffer = player->m_24;
    Unk_main_0049A658_File file;
    void * buffer_in = buffer;
    sub_main_0036B7BC(&file);
    Request(&file, work->m_8, buffer_in, work->m_10, &player->m_24);
    if (sub_main_0014B904(&file) != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_00139DA4(buffer_in);
    sub_main_0036B7D8(&file);
}
static __forceinline void LoadItem(Unk_main_0039DAACArc *arc, Unk_main_0049A658_Owner *owner, s32 item, void *buffer) { sub_main_0036ED10(arc, owner->m_4, item, buffer, 0x11, 0, 0); }
extern "C" s32 sub_main_0049D034(Unk_main_0049A658_Player *player, Unk_main_0049D034_Work *work)
{
    s32 result = 0;
    Unk_main_0039DAACArc *arc = sub_main_0049521C(data_0062F818, player->m_4);
    bool again;
    do {
        again = false;
        switch (work->m_C) {
        case 0:
            if (sub_main_0036ECC4(arc) != 0) {
                break;
            }
            work->m_C++;
        case 1:
            {
                s32 playerId = player->m_4;
                s32 item = playerId == 0 ? 0x18E : 0x1C9;
                u64 key = data_0062F818->GetKey(playerId, item);
                if (Find(data_0062F81C, key, &work->m_10) != 0) {
                    player->m_24 = sub_main_0012BB4C(sub_0012BCA4(0xC), work->m_10, -0x80);
                    Take(data_0062F81C, key, &work->m_10, &player->m_24);
                    work->m_C += 2;
                    again = true;
                    break;
                }
                work->m_10 = sub_main_0011CA10(arc, item);
                player->m_24 = sub_main_0012BB4C(sub_0012BCA4(0xC), work->m_10, -0x80);
                Unk_main_0049A658_Owner *owner = work->m_4;
                LoadItem(arc, owner, item, player->m_24);
                work->m_C++;
            }
        case 2:
            {
                if (sub_main_0036ECC4(arc) != 0) {
                    break;
                }
                s32 playerId = player->m_4;
                s32 item = playerId == 0 ? 0x18E : 0x1C9;
                u64 key = data_0062F818->GetKey(playerId, item);
                if (playerId == 0) {
                    Add(data_0062F81C, player->m_24, work->m_10, key);
                }
                work->m_C++;
            }
        case 3:
            {
                Read(player, work);
                void *p = sub_main_001235A8(0x4C, work->m_4->m_4);
                if (p != 0) {
                    p = sub_main_00374E7C(p);
                }
                player->m_28 = (Unk_main_0049A658_Model *)p;
                sub_main_0037447C((Unk_main_0049A658_Model *)p, work->m_4, work->m_8, player->m_24, 0, 1);
                sub_main_003744B4(player->m_28);
                work->m_C++;
            }
        case 4:
            result = 1;
            break;
        }
    } while (again);
    return result;
}
