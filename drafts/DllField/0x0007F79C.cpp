//! DllField:0x0007F79C sub_DllField_0007F79C
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllField/Unk_DllField_PokeSpec.h"
#include "DllField/Unk_DllField_GiftData.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_GiftAllocator *heap);
extern "C" void sub_DllField_00000290(Unk_DllField_GiftText *mem, u32 capacity, Unk_DllField_GiftAllocator *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000418(Unk_DllField_GiftStatus *status);
extern "C" void sub_DllField_000006B8(Unk_DllField_GiftText *text);
extern "C" Unk_DllField_GiftNode *sub_DllField_00000B30(Unk_DllField_GiftWorld *world, s32 idx);
extern "C" u16 sub_DllField_00000B40(Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllField_00001018(Unk_DllField_GiftTeam *team, Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllField_00001050(Unk_DllField_GiftStatus *status, Unk_DllField_GiftText *text);
extern "C" u32 sub_DllField_00001058(Unk_DllField_GiftStatus *status);
extern "C" void sub_DllField_00001078(Unk_main_vtable_005DE89C *poke, Unk_DllField_GiftStatus *status, u32 a, Unk_DllField_GiftAllocator *heap);
extern "C" void sub_DllField_000010D0(s32 a, s32 b, Unk_main_vtable_005DE89C *poke, Unk_DllField_GiftContext *ctx, s32 c, s32 d);
extern "C" s32 sub_DllField_000011E0(s32 a);
extern "C" s32 sub_DllField_00001548(Unk_DllField_GiftNode *node);
extern "C" void sub_DllField_00002488(u32 species, u32 form);
extern "C" void sub_DllField_00002520(Unk_main_vtable_005DE89C *poke, u32 a);
extern "C" void sub_DllField_00002668(Unk_main_vtable_005DE89C *poke, s32 index, u32 value);
extern "C" Unk_main_vtable_005DE89C *sub_DllField_00002DE8(void *mem, Unk_DllField_GiftAllocator *heap, Unk_DllField_PokeSpec *spec);
extern "C" void sub_DllField_00002E08(Unk_main_vtable_005DE89C *poke, u32 lang);
extern "C" void sub_DllField_00002E20(Unk_main_vtable_005DE89C *poke, u32 item);
extern "C" void sub_DllField_00002E30(Unk_main_vtable_005DE89C *poke, Unk_DllField_GiftText *text);
extern "C" void sub_DllField_00002E48(Unk_main_vtable_005DE89C *poke, Unk_DllField_GiftText *text);
extern "C" void sub_DllField_00002E70(Unk_DllField_GiftTeam *team, u32 a);
extern "C" u32 sub_DllField_00003A08(Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllField_00003A20(Unk_main_vtable_005DE89C *poke, u32 saved);
extern "C" s32 sub_DllField_000042F8(Unk_DllField_GiftWorld *world, s32 a);
extern "C" u32 sub_DllField_00004300(Unk_DllField_GiftNode *node);
extern "C" void sub_DllField_00004348(Unk_main_vtable_005DE89C *poke, Unk_DllField_GiftStatus *status, s32 a, Unk_DllField_GiftAllocator *heap);
extern "C" void sub_DllField_00004350(Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllField_00004358(Unk_DllField_GiftText *text, u32 id);
extern "C" void sub_DllField_00004360(Unk_main_vtable_005DE89C *poke, s32 a);

static __forceinline void Call1(s32 a0, s32 a1, Unk_main_vtable_005DE89C * a2, Unk_DllField_GiftContext * a3, s32 a4, const s32 &a5) { sub_DllField_000010D0(a0, a1, a2, a3, a4, a5); }
extern "C" Unk_main_vtable_005DE89C *sub_DllField_0007F79C(const Unk_DllField_GiftData *rec, Unk_DllField_GiftContext *ctx, Unk_DllField_GiftAllocator *heap) {
    Unk_DllField_GiftSaveData *save;
    Unk_DllField_GiftTeam *team;
    Unk_DllField_GiftStatus *status;
    Unk_DllField_GiftWorld *world;
    s32 idx;
    Unk_DllField_GiftNode *node;
    void *mem;
    Unk_main_vtable_005DE89C *poke;
    u32 lang;
    u32 saved;
    Unk_main_vtable_005DE89C *poke_in;
    const Unk_DllField_GiftData *rec_in;
    save = ctx->m_save;
    team = &save->m_team;
    status = &save->m_status;
    Unk_DllField_PokeSpec spec;
    spec.m_species = rec->m_species;
    spec.m_form = rec->m_form;
    spec.m_level = rec->m_level;
    spec.m_rand = sub_DllField_00001058(status);
    sub_DllField_00002488(spec.m_species, spec.m_form);
    if (rec->m_sex == 1) {
        spec.m_8 = 0x2ffffffffULL;
    } else if (rec->m_sex == 2) {
        spec.m_8 = 0x1ffffffffULL;
    }
    if (rec->m_7 != -1) {
        spec.m_22 = rec->m_7;
    }
    if (rec->m_8 != -1) {
        spec.m_20 = (u8)rec->m_8;
    }
    switch (rec->m_10) {
    case 0:
        break;
    case 1:
        spec.m_1e = 0;
        break;
    case 2:
        spec.m_1e = 1;
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    if (spec.m_species == 0x17c || spec.m_species == 0x17d || spec.m_species == 0x19) {
        spec.m_34 = 3;
        world = ctx->m_14;
        idx = sub_DllField_000042F8(world, 1);
        if (idx != 6) {
            node = sub_DllField_00000B30(world, idx);
            if (sub_DllField_00001548(node) == 0x1c) {
                spec.m_20 = sub_DllField_00004300(node);
            }
        }
    } else {
        if (rec->m_moves[0] != -1) {
            spec.m_moves.m_h[0] = rec->m_moves[0];
        }
        if (rec->m_moves[1] != -1) {
            spec.m_moves.m_h[1] = rec->m_moves[1];
        }
        if (rec->m_moves[2] != -1) {
            spec.m_moves.m_h[2] = rec->m_moves[2];
        }
        if (rec->m_moves[3] != -1) {
            spec.m_moves.m_h[3] = rec->m_moves[3];
        }
        if (rec->m_moves[4] != -1) {
            spec.m_moves.m_h[4] = rec->m_moves[4];
        }
        if (rec->m_moves[5] != -1) {
            spec.m_moves.m_h[5] = rec->m_moves[5];
        }
    }
    mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE89C), heap);
    poke = mem ? sub_DllField_00002DE8(mem, heap, &spec) : 0;
    if (rec->m_item != -1) {
        sub_DllField_00002E20(poke, (u16)rec->m_item);
    }
    saved = sub_DllField_00003A08(poke);
    if (rec->m_1c[0]) {
        sub_DllField_00002668(poke, 0, rec->m_1c[0]);
    }
    if (rec->m_1c[1]) {
        sub_DllField_00002668(poke, 1, rec->m_1c[1]);
    }
    if (rec->m_1c[2]) {
        sub_DllField_00002668(poke, 2, rec->m_1c[2]);
    }
    if (rec->m_1c[3]) {
        sub_DllField_00002668(poke, 3, rec->m_1c[3]);
    }
    if (rec->m_1c[4]) {
        sub_DllField_00002668(poke, 4, rec->m_1c[4]);
    }
    if (rec->m_1c[5]) {
        sub_DllField_00002668(poke, 5, rec->m_1c[5]);
    }
    lang = sub_DllField_00000418(status);
    {
        Unk_DllField_GiftText name;
        poke_in = poke;
        sub_DllField_00000290(&name, 0x20, heap->GetLowerHeap());
        sub_DllField_00001050(status, &name);
        sub_DllField_00002E30(poke, &name);
        sub_DllField_00002E08(poke_in, lang);
        Unk_DllField_GiftText nick;
        if (rec->m_12 == 0xffff) {
            sub_DllField_00004348(poke_in, status, sub_DllField_000011E0(ctx->m_28), heap);
        } else {
            sub_DllField_00004350(poke_in);
            sub_DllField_00000290(&nick, 0xd, heap->GetLowerHeap());
            rec_in = rec;
            sub_DllField_00004358(&nick, 722);
            sub_DllField_00002E48(poke, &nick);
            Unk_DllField_GiftAllocator *heap_in1 = heap;
            sub_DllField_00001078(poke, status, rec->m_12, heap_in1);
            sub_DllField_000006B8(&nick);
        }
        if (rec->m_14) {
            sub_DllField_00002520(poke, rec->m_14);
        }
        sub_DllField_00003A20(poke_in, saved);
        sub_DllField_000006B8(&name);
    }
    Unk_main_vtable_005DE89C * arg1_2 = poke;
    Call1(3, 0, arg1_2, ctx, 1, 0);
    sub_DllField_00004360(poke, 4);
    sub_DllField_00001018(team, poke);
    if (rec->m_12 == 0xffff) {
        sub_DllField_00002E70(team, sub_DllField_00000B40(poke));
    }
    return poke;
}
