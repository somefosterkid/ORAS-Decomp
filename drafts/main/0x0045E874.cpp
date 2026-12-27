//@flags: fpreg
//! 0x0045E874 sub_main_0045E874
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_0046D94C_Arg0.h"
#include "main/Unk_sub_main_0045E874.h"

extern "C" void sub_main_0045E480(Unk_sub_main_0045E874_Arg0 *self, s32 kind, const Vec3 *place);
extern "C" s32 sub_main_0046D94C(Unk_sub_main_0046D94C_Arg0 *record, const Vec3 *place);

static __forceinline void LoadRecord(Unk_sub_main_0046D94C_Arg0 *record, const Unk_sub_main_0045E874_Src *src) {
    record->m_0 = src->m_4 & 0x3FF;
    record->m_2 = (src->m_4 << 17) >> 27;
    record->m_3 = (src->m_4 << 15) >> 30;
    record->m_4 = (src->m_4 & 0x20000) >> 17;
    record->m_5 = 0;
    record->m_8 = src->m_0;
}

static __forceinline void AddPlace(Vec3 *places, Unk_sub_main_0045E874_Used &used, f32 x, f32 y, f32 z) {
    if (used.m_first == 0) {
        used.m_first = 1;
        places[0].x = x;
        places[0].y = y;
        places[0].z = z;
    } else {
        used.m_second = 1;
        places[1].x = x;
        places[1].y = y;
        places[1].z = z;
    }
}

extern "C" void sub_main_0045E874(Unk_sub_main_0045E874_Arg0 *self, s32 kind,
                                  const Unk_sub_main_0045E874_Place *place0,
                                  const Unk_sub_main_0045E874_Place *place1) {
    Vec3 places[2];
    Unk_sub_main_0046D94C_Arg0 record0;
    Unk_sub_main_0046D94C_Arg0 record1;
    Unk_sub_main_0045E874_Used used = { 0, 0 };
    if (place0 != 0 && place0->m_0 != 0) {
        AddPlace(places, used, place0->m_pos.x, place0->m_pos.y, place0->m_pos.z);
    }
    if (place1 != 0 && place1->m_0 != 0) {
        AddPlace(places, used, place1->m_pos.x, place1->m_pos.y, place1->m_pos.z);
    }
    bool h2 = kind == 0 || kind == 1 || kind == 3 || kind == 5 || kind == 6 || kind == 7 || kind == 8 || kind == 9 || kind == 0xA || kind == 0xC || kind == 0xD;
    s8 h0 = (s8)used.m_first;
    if (h2 || kind == 0x10 || kind == 0x11 || kind == 0x15 || kind == 0x17 || kind == 0x18 || kind == 0x19) {
        if (!((s8)used.m_first > 0 || h0 < 0)) {
        } else {
            sub_main_0045E480(self, kind, &places[0]);
        }
    } else if (kind == 0x12) {
        bool moved = false;
        Unk_sub_main_0045E874_Src * h4 = &self->m_38c;
        LoadRecord(&record0, h4);
        Unk_sub_main_0045E874_Src * h5 = &self->m_394;
        LoadRecord(&record1, h5);
        s8 h1 = (s8)used.m_first;
        if (h1 != 0 && sub_main_0046D94C(&record0, &places[0]) == 0 && sub_main_0046D94C(&record1, &places[0]) == 0) {
            sub_main_0045E480(self, 0x12, &places[0]);
            moved = true;
        }
        if ((s8)used.m_second != 0 && sub_main_0046D94C(&record0, &places[1]) == 0 && sub_main_0046D94C(&record1, &places[1]) == 0) {
            if (moved) {
                sub_main_0045E480(self, 0x13, &places[1]);
            } else {
                sub_main_0045E480(self, 0x12, &places[1]);
            }
        }
    }
}
