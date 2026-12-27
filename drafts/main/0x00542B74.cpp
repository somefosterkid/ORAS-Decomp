//@flags: fpreg
//! 0x00542B74 sub_main_00542B74
#include "types.h"
#include "main/Unk_main_00542B74.h"
extern "C" __softfp unsigned long long sub_main_00579798(f32 v);
//! 0x00542B74 sub_main_00542B74
extern "C" unsigned long long sub_main_00542B74(void * self, const Unk_main_00542B74_Obj * obj, f32 f, u32 layer) {
    s32* p_1C6;
    unsigned long long key = (sub_main_00579798((1.0f - f) * 16777215.0f) & 0xFFFFFF) << 21;
    const Unk_main_00542B74_Obj * obj_c7 = obj;
    const Unk_main_00542B74_Obj * obj_c7_t18 = obj_c7;
    Unk_main_00542B74_Refs refs = obj_c7_t18->m_08;
    Unk_main_00542B74_Model * h4_0 = refs.model;
    Unk_main_00542B74_Refs h4 = refs;
    if (refs.mat != 0) {
        Unk_main_00542B74_Mat * h3 = refs.mat;
        if (refs.model != 0) {
            Unk_main_00542B74_Mat * h0 = h4.mat;
            s32 h2 = 0x1FFFFF;
            Unk_main_00542B74_Entry** v_1645 = h4_0->m_164;
            Unk_main_00542B74_Entry *** p_16427 = &v_1645;
            p_1C6 = &h3->m_1C;
            Unk_main_00542B74_Tex * h1 = ((*p_16427)[(*p_1C6)])->m_08;
            s32 h3_1 = 3;
            u32 tex = h1->m_2D4 & h2;
            u32 sh = (u8)((s8)((*p_16427)[(*p_1C6)])->m_2C->m_20 & h3_1);
            key |= tex;
            u32 sh_t0 = (u16)sh;
            u8* p_2528 = &h0->m_25;
            key |= (unsigned long long)sh_t0 << 54;
            key |= (unsigned long long)(*p_2528) << 45;
        }
    }
    u32 layer_c37 = layer;
    key = key | ((unsigned long long)layer_c37 << 56);
    return key;
}
