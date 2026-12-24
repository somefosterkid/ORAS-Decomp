//@flags: fpreg
//! DllTitle:0x00013F64 Unk_DllTitle_vtable_0001F114::vf0
#include "DllTitle/Unk_DllTitle_vtable_0001F114.h"

bool Unk_DllTitle_vtable_0001F114::vf0(Unk_DllTitle_vtable_0001F100_Poly* alloc, Unk_DllTitle_CodecParams* params, Unk_DllTitle_vtable_0001F150** out) {
    if (params->m_4 != 0) {
        return false;
    }
    Unk_DllTitle_vtable_0001F150* decoder = new (alloc) Unk_DllTitle_vtable_0001F150;
    *out = decoder;
    if ((params->m_8 == 0 || params->m_8 == 1) && m_4 == 0) {
        decoder->vf2(params->m_14, params->m_18, 0xC);
    } else {
        decoder->vf2(params->m_14, params->m_18, 6);
    }
    return true;
}
