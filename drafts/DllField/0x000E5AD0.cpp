//@flags: fpreg
//! DllField:0x000E5AD0 sub_DllField_000E5AD0
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllField/Unk_DllField_PokeSpec.h"
#include "DllField/Unk_DllField_PokeMaker.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" void sub_DllField_00001008(Unk_DllField_PokeSink *sink, Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllField_00002488(u32 species, u32 form);
extern "C" u32 sub_DllField_000025F8(u32 slot);
extern "C" Unk_main_vtable_005DE89C *sub_DllField_00002DE8(void *mem, Unk_main_Heap *heap, const Unk_DllField_PokeSpec *spec);
extern "C" void sub_DllField_00002E20(Unk_main_vtable_005DE89C *poke, u32 item);
extern "C" void sub_DllField_000037F0(Unk_main_vtable_005DE89C *poke, u32 a);
extern "C" const u8 data_DllField_00141F68[][3];

static __forceinline void Piece1(u16 *cand, s32 i) { cand[i] = sub_DllField_000025F8((u8)(i + 0x11)); }
//! DllField:0x000E5AD0 sub_DllField_000E5AD0
extern "C" void sub_DllField_000E5AD0(Unk_DllField_PokeMaker *self, Unk_main_Heap *heap, const Unk_DllField_PokeRec *rec, Unk_DllField_PokeSink *sink)
{
    Unk_DllField_PokeSink*sink_c = sink;
    
    Unk_DllField_PokeSpec spec;
    spec.m_species = rec->m_species;
    spec.m_level = rec->m_level;
    spec.m_form = rec->m_form;
    spec.m_rand = self->m_98;
    sub_DllField_00002488(spec.m_species, spec.m_form);
    if (rec->m_10 == 1) {
        spec.m_1e = 0;
    } else if (rec->m_10 == 2) {
        spec.m_1e = 1;
    }
    if (rec->m_sex == 1) {
        spec.m_8 = 0x2ffffffffULL;
    } else if (rec->m_sex == 2) {
        spec.m_8 = 0x1ffffffffULL;
    } else {
        spec.m_23 = ((self->m_flags >> 3) & 2) + 1;
        if (self->m_flags & 2) {
            spec.m_23 += self->m_9e * 2;
        }
    }
    if ((self->m_flags & 0x200)) spec.m_34 = 3; else spec.m_34 = rec->m_11;
    if (rec->m_7 == 1 || rec->m_7 == 2 || rec->m_7 == 3) {
        spec.m_22 = rec->m_7 - 1;
    }
    if (self->m_flags & 0x4000) {
        spec.m_20 = self->m_93;
    }
    void *mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE89C), heap);
    Unk_main_vtable_005DE89C *poke = mem ? sub_DllField_00002DE8(mem, heap, &spec) : 0;
    u32 item = rec->m_item;
    if (item < 775) {
        if (item != 0) {
            sub_DllField_00002E20(poke, item);
        } else {
            u16 cand[3] = { 0 };
            for (s32 i = 0; i < 3; i++) {
                Piece1(cand, i);
            }
            if (cand[0] == cand[1]) {
                item = cand[0];
            } else {
                u8 r = sub_DllField_00000BF8(100);
                const u8 *pct = data_DllField_00141F68[(self->m_flags >> 13) & 1];
                u32 sum = pct[0];
                if (sum > r) {
                    item = cand[0];
                } else if ((sum = (u8)(sum + pct[1])) > r) {
                    item = cand[1];
                } else if (!(r < (u8)(sum + pct[2]))) {
                    item = 0;
                } else {
                    item = cand[2];
                }
            }
            sub_DllField_00002E20(poke, item);
        }
    }
    if ((self->m_flags & 0x200) && spec.m_species == 0x182) {
        sub_DllField_000037F0(poke, 1);
    }
    sub_DllField_00001008(sink_c, poke);
    delete poke;
}
