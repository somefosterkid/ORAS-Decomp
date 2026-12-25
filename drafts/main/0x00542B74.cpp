//@flags: fpreg
//! 0x00542B74 sub_main_00542B74
#include "types.h"
#include "main/Unk_main_00542B74.h"
extern "C" __softfp unsigned long long sub_main_00579798(f32 v);
//! 0x00542B74 sub_main_00542B74
extern "C" unsigned long long sub_main_00542B74(f32 f, void *self, const Unk_main_00542B74_Obj *obj, u32 layer) {
    
    unsigned long long key = (sub_main_00579798((1.0f - f) * 16777215.0f) & 0xFFFFFF) << 21;
    
    const Unk_main_00542B74_Obj * obj_c7 = obj;
    const Unk_main_00542B74_Obj * obj_c7_t18 = obj_c7;
    Unk_main_00542B74_Refs refs = obj_c7_t18->m_08;
    if (refs.mat != 0) { if (refs.model != 0) {
        
        Unk_main_00542B74_Entry** v_1645 = refs.model->m_164;
        
        Unk_main_00542B74_Entry *** p_16427 = &v_1645;
        s32* p_1C6 = &refs.mat->m_1C;
        s32 tex = ((*p_16427)[(*p_1C6)])->m_08->m_2D4 & 0x1FFFFF;
        u32 sh = ((*p_16427)[(*p_1C6)])->m_2C->m_20 & 3;
        key |= tex;
        u32 sh_t0 = sh;
        u8* p_2528 = &refs.mat->m_25;
        key |= (unsigned long long)sh_t0 << 54;
        key |= (unsigned long long)(*p_2528) << 45;
    } }
    u32 layer_c37 = layer;
    key  = key | ((unsigned long long)layer_c37 << 56);
    return key;
}
