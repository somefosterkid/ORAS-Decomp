//@flags: fpreg
//! DllField:0x00057C64 sub_DllField_00057C64
#include "types.h"
#include "DllField/Unk_DllField_57C64.h"
#include "proto/sub_DllField_00000420.h"

extern "C" {
extern u8 data_DllField_000969BC;
Unk_DllField_57C64_Heap* sub_DllField_00000278(s32 id);
Unk_DllField_57C64_Root* sub_DllField_000002A8();
Unk_DllField_57C64_Event* sub_DllField_0007E840(u32 a);
Unk_DllField_57C64_Result* sub_DllField_00002BF0(Unk_DllField_57C64_Event* event, s32 a, s32 b, u8* data, s32 d);
u16 sub_DllField_00002D20(u8 species);
u8 sub_DllField_00002DA8(u8 species);
u16 sub_DllField_00002DB0(u8 species);
u16 sub_DllField_00002DB8(u8 species);
u16 sub_DllField_00002DC0(u8 species);
u8 sub_DllField_00002DC8(u8 species);
u32 sub_DllField_00002DD0(u8 species);
s32 sub_DllField_00002DD8(u8 species, u8 i);
u16 sub_DllField_00002DE0(u8 species, u8 i);
void* sub_DllField_000001F8(u32 size, Unk_DllField_57C64_Heap* heap);
Unk_main_vtable_005DE89C* sub_DllField_00002DE8(void* mem, Unk_DllField_57C64_Heap* heap, const Unk_DllBattle_PokeSpec* spec);
u32 sub_DllField_00002528();
u32 sub_DllField_00002DF0(u8 species, u32 kind);
void sub_DllField_00002DF8(Unk_main_vtable_005DE89C* p, u32 a);
u32 sub_DllField_00002E00(u8 species);
void sub_DllField_00002E08(Unk_main_vtable_005DE89C* p, u32 a);
s32 sub_DllField_00002E10(u8 species);
u32 sub_DllField_00002E18(u8 species);
void sub_DllField_00002E20(Unk_main_vtable_005DE89C* p, u32 a);
Unk_DllField_57C64_Arc* sub_DllField_00000200(s32 kind);
FieldShareVObj* sub_DllField_00000208(void* mem, Unk_DllField_57C64_Arc* arc, u32 file, Unk_DllField_57C64_Heap* heap, s32 a, s32 b);
Unk_main_vtable_005DE3BC* sub_DllField_00000290(void* mem, u32 size, Unk_DllField_57C64_Heap* heap);
u32 sub_DllField_00002E28(u8 species);
Unk_main_vtable_005DE3BC* sub_DllField_000002B8(FieldShareVObj* msg, u32 id, Unk_main_vtable_005DE3BC* str);
void sub_DllField_00002E30(Unk_main_vtable_005DE89C* p, Unk_main_vtable_005DE3BC* str);
s32 sub_DllField_00002E38(u8 species);
u32 sub_DllField_00002E40(u8 species);
void sub_DllField_00002E48(Unk_main_vtable_005DE89C* p, Unk_main_vtable_005DE3BC* str);
void sub_DllField_00002E50(Unk_main_vtable_005DE8D4* p);
u32 sub_DllField_00002E58(u8 species, u32 kind);
void sub_DllField_00002E60(Unk_main_vtable_005DE89C* p, u32 kind, u32 value);
void sub_DllField_00002E68(Unk_main_vtable_005DE89C* p, Unk_DllField_57C64_Block* block);
void sub_DllField_000010D0(s32 a, s32 b, Unk_main_vtable_005DE89C* p, Unk_DllField_57C64_Inner* inner, s32 c, s32 d);
void sub_DllField_00001018(Unk_DllField_57C64_Work* work, Unk_main_vtable_005DE89C* p);
u32 sub_DllField_00000B40(Unk_main_vtable_005DE89C* p);
void sub_DllField_00002E70(Unk_DllField_57C64_Work* work, u32 id);
Unk_main_vtable_005DE8D4* sub_DllField_00002478(Unk_00458FB0* save, s32 mode, Unk_DllField_57C64_Party* party, Unk_DllField_57C64_Heap* heap);
void sub_DllField_00002E78(Unk_00458FB0* save, Unk_main_vtable_005DE89C* p, s32 mode, Unk_DllField_57C64_Party* party);
void sub_DllField_00002E80(Unk_main_vtable_005DE89C* p, Unk_main_vtable_005DE3BC* str);
void sub_DllField_00002E88(u32 id);
Unk_main_vtable_005DE8D4* sub_DllField_000010A8(Unk_DllField_57C64_Actor* actor, Unk_DllField_57C64_Party* party);
Unk_main_vtable_005DE8D4* sub_DllField_00002E90(void* mem, Unk_DllField_57C64_Heap* heap, Unk_main_vtable_005DE8D4* src);
void sub_DllField_000027E0(Unk_DllField_57C64_Actor* actor, Unk_DllField_57C64_Party* party, Unk_main_vtable_005DE89C* p);
}

extern "C" s32 sub_DllField_00057C64(s32 arg0, Unk_DllField_57C64_Args* args) {
    Unk_DllField_57C64_Result* result;
    s32 species = args->m_species;
    s32 mode = args->m_mode;
    Unk_DllField_57C64_Party* party = args->m_party;
    Unk_DllField_57C64_Heap* heap = sub_DllField_00000278(8);
    Unk_DllField_57C64_Root* root = sub_DllField_000002A8();
    s32 val = 0x15;
    result = sub_DllField_00002BF0(sub_DllField_0007E840(root->m_18), val, 0x20, &data_DllField_000969BC, 0);
    Unk_DllField_57C64_Inner* inner = root->m_1c;
    Unk_00458FB0* save = &inner->m_save->m_2f798;
    Unk_DllField_57C64_Actor* actor = inner->m_14;
    Unk_DllBattle_PokeSpec spec;
    spec.SetPair(-1, 1);
    spec.m_species = sub_DllField_00002D20(species);
    spec.m_form = sub_DllField_00002DA8(species);
    spec.m_level = sub_DllField_00002DB0(species);
    spec.m_1e = sub_DllField_00002DB8(species);
    spec.m_20 = sub_DllField_00002DC0(species);
    spec.m_22 = sub_DllField_00002DC8(species);
    spec.m_key.m_rand = sub_DllField_00002DD0(species);
    for (u16 i = 0; i < 6; i++) {
        u8 move = i;
        if (sub_DllField_00002DD8(species, move)) {
            spec.m_moves.m_h[i] = 0xffff;
        } else {
            spec.m_moves.m_h[i] = sub_DllField_00002DE0(species, move);
        }
    }
    void* mem = sub_DllField_000001F8(0x10, heap);
    Unk_main_vtable_005DE89C* poke = mem ? sub_DllField_00002DE8(mem, heap, &spec) : 0;
    sub_DllField_00002DF8(poke, sub_DllField_00002DF0(species, sub_DllField_00002528()));
    sub_DllField_00002E08(poke, sub_DllField_00002E00(species));
    if (sub_DllField_00002E10(species)) {
        sub_DllField_00002E20(poke, sub_DllField_00002E18(species));
    }
    void* msgMem = sub_DllField_000001F8(0x28, heap);
    FieldShareVObj* msg = msgMem ? sub_DllField_00000208(msgMem, sub_DllField_00000200(8), 0x84, heap, 1, 5) : 0;
    void* strMem = sub_DllField_000001F8(0x10, heap);
    Unk_main_vtable_005DE3BC* str = strMem ? sub_DllField_00000290(strMem, 0x80, heap) : 0;
    sub_DllField_000002B8(msg, sub_DllField_00002E28(species), str);
    sub_DllField_00002E30(poke, str);
    if (sub_DllField_00002E38(species)) {
        Unk_main_vtable_005DE3BC* r_ = sub_DllField_000002B8(msg, sub_DllField_00002E40(species), str);
        sub_DllField_00002E48(poke, r_);
    }
    sub_DllField_00002E50(poke);
    sub_DllField_00002E60(poke, 0xb, sub_DllField_00002E58(species, 0xb));
    sub_DllField_00002E60(poke, 0xc, sub_DllField_00002E58(species, 0xc));
    sub_DllField_00002E60(poke, 0xd, sub_DllField_00002E58(species, 0xd));
    sub_DllField_00002E60(poke, 0xe, sub_DllField_00002E58(species, 0xe));
    sub_DllField_00002E60(poke, 8, 4);
    sub_DllField_00002E68(poke, &inner->m_save->m_129a0);
    sub_DllField_000010D0(4, 0, poke, inner, 0, 0);
    Unk_DllField_57C64_Work* work = &inner->m_save->m_13648;
    sub_DllField_00001018(work, poke);
    sub_DllField_00002E70(work, sub_DllField_00000B40(poke));
    Unk_main_vtable_005DE8D4* obj;
    switch (mode) {
    case 0xfe:
        {
            Unk_main_vtable_005DE8D4* src = sub_DllField_000010A8(actor, party);
            if (!src) {
                sub_DllField_00000420(0, 0, 0);
            }
            void* objMem = sub_DllField_000001F8(0x10, heap);
            obj = objMem ? sub_DllField_00002E90(objMem, heap, src) : 0;
            sub_DllField_00002E50(obj);
            sub_DllField_000027E0(actor, party, poke);
            break;
        }
    case 0xff:
        sub_DllField_00000420(0, 0, 0);
        return 0;
    default:
        obj = sub_DllField_00002478(save, mode, party, heap);
        if (!obj) {
            sub_DllField_00000420(0, 0, 0);
            return 0;
        }
        sub_DllField_00002E78(save, poke, mode, party);
        break;
    }
    sub_DllField_00002E80(poke, str);
    sub_DllField_00002E88(0x10002);
    Unk_DllField_57C64_Block* block = &inner->m_save->m_129a0;
    u32 rand = sub_DllField_00002DD0(species);
    sub_DllField_00002E00(species);
    result->m_0 = 0;
    result->m_1c = 0;
    result->m_4 = obj;
    result->m_8 = poke;
    result->m_c = block;
    result->m_10 = str;
    result->m_14 = rand;
    if (msg) {
        msg->v1();
    }
    return 0;
}
