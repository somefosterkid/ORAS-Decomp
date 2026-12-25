//@flags: fpreg
//! 0x0045FB7C sub_main_0045FB7C
#include "types.h"
#include "HeapNew.h"
#include "Unk_SaveLog1C2B8.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE80C.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllField/Unk_DllField_PokeSpec.h"
#include "DllField/Unk_PostmanPoke.h"
#include "DllField/Unk_Sub14E380.h"

typedef Unk_main_vtable_005DE89C PokemonParam;
typedef Unk_main_vtable_005DE3BC StrBuf;
typedef Unk_main_vtable_005DE80C PersonalData;

#include "Unk_Rec8_004EAA38.h"
u32 sub_0033A2A0();   // code.bin 0x0033A2A0: the version of this game
extern "C" Unk_Sub14E380 *sub_main_0014E380(void);
extern "C" void sub_main_001687C0(PersonalData *data, u32 species, u32 form);
extern "C" u32 sub_main_0016B6D4(PersonalData *data, u32 id);
extern "C" void sub_main_003A5F00(StrBuf *str, const wchar_t *text);
extern "C" bool sub_main_003A7708(const wchar_t *a, const wchar_t *b);
extern "C" void sub_main_003B08F8(StrBuf *str, u32 species);
extern "C" u32 sub_main_0014E13C(const wchar_t *text);
extern "C" void sub_main_0014E278(wchar_t *dst, const wchar_t *src, u32 n);
extern "C" void sub_main_003B2AB8(PokemonParam *p, StrBuf *name);
extern "C" void sub_main_003B43EC(PokemonParam *p, StrBuf *name);
extern "C" void sub_main_003B3CA8(PokemonParam *p, u32 sex);
extern "C" void sub_main_003B2A80(PokemonParam *p, u32 ball);
extern "C" u32 sub_main_004D2F5C(PokemonParam *p, u32 item);
extern "C" u32 sub_main_001532D8(PokemonParam *p);
extern "C" void sub_main_003B4458(PokemonParam *p, u32 form);
extern "C" void sub_main_003B5754(PokemonParam *p, u32 item);
extern "C" void sub_main_003B42A0(PokemonParam *p, u32 index, u32 value);
extern "C" void sub_main_0014FB24(PokemonParam *p, u32 language);
extern "C" void sub_main_003B39D8(PokemonParam *p, u32 index, u32 value);
extern "C" void sub_main_003B3CF0(PokemonParam *p, u32 ribbon);
extern "C" void sub_main_003B426C(PokemonParam *p);
extern "C" void sub_main_003B5764(PokemonParam *p, u32 index, u32 move);
extern "C" void sub_main_003B303C(PokemonParam *p, u32 index, u32 move);
extern "C" void sub_main_00168D68(PokemonParam *p, u32 version);
extern "C" void sub_main_003B4A78(PokemonParam *p, u32 value);
extern "C" u32 sub_main_0012FE30(PokemonParam *p);
extern "C" void sub_main_0012FE04(PokemonParam *p, u32 saved);
extern "C" u32 sub_main_004D22E8(PokemonParam *p);
extern "C" u32 sub_main_004D2900(PokemonParam *p);
extern "C" void sub_main_004D14E8(PokemonParam *p, wchar_t *name, u32 n);
extern "C" void sub_main_003B5084(PokemonParam *p);
extern "C" void sub_main_003B4BC8(PokemonParam *p, const Unk_Rec20_004EAA38 *owner);
extern "C" void sub_main_0046973C(u32 a0, u32 a1, PokemonParam *p, u32 a3, u32 a4, u32 a5);

static __forceinline void SetMemory(PokemonParam *poke, const Unk_PostmanPokeData *data, const Unk_PostmanPlayer *player) {
    u32 saved = sub_main_0012FE30(poke);
    if (sub_main_004D22E8(poke) == player->m_id && sub_main_004D2900(poke) == player->m_sex) {
        wchar_t name[13];
        sub_main_004D14E8(poke, name, 13);
        if (sub_main_003A7708(name, player->m_name)) {
            sub_main_0012FE04(poke, saved);
            return;
        }
    }
    sub_main_0012FE04(poke, saved);
    sub_main_003B42A0(poke, 11, data->m_78);
    sub_main_003B42A0(poke, 12, data->m_79);
    sub_main_003B42A0(poke, 13, data->m_7a);
    sub_main_003B42A0(poke, 14, data->m_7c);
}

static __forceinline void Step1(const Unk_PostmanPokeData *data, Unk_main_Heap *heap, PokemonParam *poke) {
    StrBuf *name = new (heap) StrBuf(data->m_nickname, heap);
        sub_main_003B43EC(poke, name);
        delete name;
}
static __forceinline void Step2(const Unk_PostmanPokeData *data, const Unk_PostmanPlayer *player, Unk_DllField_PokeSpec &spec) {
    if (data->m_colorMode == 0) {
        spec.m_8 = data->m_color;
        if (data->m_ownerId == 0) {
            spec.m_rand = player->m_id;
        } else {
            spec.m_rand = data->m_ownerId;
        }
    } else {
        if (data->m_colorMode == 2) {
            spec.m_8 = 0x2ffffffffULL;
        } else if (data->m_colorMode == 1) {
            spec.m_8 = 0x3ffffffffULL;
        } else {
            spec.m_8 = 0x1ffffffffULL;
        }
        spec.m_rand = data->m_ownerId == 0 ? player->m_id : data->m_ownerId;
    }
}
static __forceinline void Step3(const Unk_PostmanPokeData *data_self, PokemonParam *poke) {
    sub_main_003B3CA8(poke, data_self->m_ownerSex);
}
static __forceinline void Step4(const Unk_PostmanPokeData *data_self, PokemonParam *poke_self, Unk_SaveLogIds15 &ribbons) {
    for (u32 i = 0; i < 15; i++) {
        if (data_self->m_ribbons & (1 << i)) {
            sub_main_003B3CF0(poke_self, ribbons.m_v[i]);
        }
    }
}
static __forceinline void Step5(const Unk_PostmanPlayer *player, PokemonParam *poke_self) {
    sub_main_0014FB24(poke_self, player->m_language);
}
extern "C" PokemonParam *sub_main_0045FB7C(const Unk_PostmanPokeData *data, Unk_main_Heap *heap, u32 level) {
    const Unk_PostmanPokeData * data_self = data;
    const Unk_PostmanPokeData * data_self_self = data_self;
    Unk_main_Heap * heap_self = heap;
    const Unk_PostmanPlayer *player = &static_cast<Unk_PostmanHost *>(sub_main_0014E380()->m_1c)->m_world->m_129a0;
    const Unk_PostmanPlayer * player_self = player;
    Unk_DllField_PokeSpec spec;
    if (data_self_self->m_personal == 0) {
        spec.m_0 = ~(u64)0;
    } else {
        spec.m_0 = data_self_self->m_personal;
    }
    Step2(data, player_self, spec);
    spec.m_species = data_self_self->m_species;
    spec.m_form = data_self_self->m_form;
    spec.m_1e = data_self_self->m_sex == 3 ? 0xff : data_self_self->m_sex;
    spec.m_20 = data_self_self->m_nature == 0xff ? 0xffff : data_self_self->m_nature;
    switch (data_self_self->m_ability) {
    case 0:
    case 1:
    case 2:
        spec.m_22 = data_self_self->m_ability;
        break;
    case 3:
        spec.m_22 = 0xff;
        break;
    case 4:
        spec.m_22 = 0xfe;
        break;
    }
    spec.m_moves.m_h[0] = data_self_self->m_talent[0];
    spec.m_moves.m_h[1] = data_self_self->m_talent[1];
    spec.m_moves.m_h[2] = data_self_self->m_talent[2];
    spec.m_moves.m_h[3] = data_self_self->m_talent[4];
    spec.m_moves.m_h[4] = data_self_self->m_talent[5];
    spec.m_moves.m_h[5] = data_self_self->m_talent[3];
    u8 perfect = 0;
    for (u32 i = 0; i < 6; i++) {
        if (spec.m_moves.m_h[i] >= 0xfc && spec.m_moves.m_h[i] <= 0xfe) {
            perfect = spec.m_moves.m_h[i] - 0xfb;
            break;
        }
    }
    if (perfect != 0) {
        for (u32 i = 0; i < 6; i++) {
            spec.m_moves.m_h[i] = 0xffff;
        }
        spec.m_34 = perfect;
    } else {
        for (u32 i = 0; i < 6; i++) {
            if (spec.m_moves.m_h[i] > 31) {
                spec.m_moves.m_h[i] = 0xffff;
            }
        }
    }
    spec.m_level = level;
    Unk_main_Heap * heap_in = heap_self;
    PokemonParam *poke = new (heap_in) PokemonParam(heap_in, &spec);
    PokemonParam * poke_self = poke;
    StrBuf owner(0x20, heap_self);
    sub_main_003A5F00(&owner, data_self_self->m_ownerName[0] != 0 ? data_self_self->m_ownerName : player_self->m_name);
    sub_main_003B2AB8(poke_self, &owner);
    if (data_self_self->m_ownerSex == 0 || data_self_self->m_ownerSex == 1) {
        Step3(data_self_self, poke);
    } else {
        sub_main_003B3CA8(poke_self, player_self->m_sex);
    }
    if (data_self_self->m_ball == 0) {
        sub_main_003B2A80(poke_self, 4);
    } else {
        sub_main_003B2A80(poke_self, data_self_self->m_ball);
    }
    u32 form = sub_main_004D2F5C(poke_self, data_self_self->m_item);
    if (sub_main_001532D8(poke_self) != form) {
        sub_main_003B4458(poke_self, form);
    }
    sub_main_003B5754(poke_self, data_self_self->m_item);
    sub_main_003B42A0(poke_self, 9, data_self_self->m_metLevel);
    if (data_self_self->m_language == 0) {
        Step5(player, poke_self);
    } else {
        sub_main_0014FB24(poke_self, data_self_self->m_language);
    }
    sub_main_003B39D8(poke_self, 0, data_self_self->m_contest[0]);
    sub_main_003B39D8(poke_self, 1, data_self_self->m_contest[1]);
    sub_main_003B39D8(poke_self, 2, data_self_self->m_contest[2]);
    sub_main_003B39D8(poke_self, 3, data_self_self->m_contest[3]);
    sub_main_003B39D8(poke_self, 4, data_self_self->m_contest[4]);
    sub_main_003B39D8(poke_self, 5, data_self_self->m_contest[5]);
    Unk_SaveLogIds15 ribbons = data_0058DD8C.m_0C8;
    Step4(data_self, poke_self, ribbons);
    if (data_self_self->m_69 != 0) {
        sub_main_003B426C(poke_self);
        StrBuf name(0x20, heap_self);
        sub_main_003B08F8(&name, 722);
        sub_main_003B43EC(poke_self, &name);
    } else if (sub_main_0014E13C(data_self_self->m_nickname) != 0) {
        Step1(data_self_self, heap, poke_self);
    }
    sub_main_003B5764(poke_self, 0, data_self_self->m_moves[0]);
    sub_main_003B5764(poke_self, 1, data_self_self->m_moves[1]);
    sub_main_003B5764(poke_self, 2, data_self_self->m_moves[2]);
    sub_main_003B5764(poke_self, 3, data_self_self->m_moves[3]);
    sub_main_003B303C(poke_self, 0, data_self_self->m_relearn[0]);
    sub_main_003B303C(poke_self, 1, data_self_self->m_relearn[1]);
    sub_main_003B303C(poke_self, 2, data_self_self->m_relearn[2]);
    sub_main_003B303C(poke_self, 3, data_self_self->m_relearn[3]);
    if (data_self_self->m_version == 0) {
        sub_main_00168D68(poke_self, sub_0033A2A0());
    } else {
        sub_main_00168D68(poke_self, data_self_self->m_version);
    }
    if (data_self_self->m_69 != 0) {
        PersonalData *personal = new (heap_self) PersonalData(heap_self);
        s32 kept = 0;
        PersonalData * personal_in = personal;
        sub_main_001687C0(personal_in, data_self_self->m_species, kept);
        sub_main_003B4A78(poke_self, sub_main_0016B6D4(personal, 0x15));
        delete personal;
    }
    SetMemory(poke_self, data_self_self, player_self);
    sub_main_003B5084(poke_self);
    if (data_self_self->m_69 == 0) {
        Unk_Rec20_004EAA38 rec;
        rec.m_0 = player_self->m_id;
        rec.m_4 = player_self->m_sex;
        sub_main_0014E278(rec.m_6, player_self->m_name, 13);
        sub_main_003B4BC8(poke_self, &rec);
    }
    sub_main_0046973C(3, 9, poke_self, 0, 1, 1);
    return poke_self;
}
