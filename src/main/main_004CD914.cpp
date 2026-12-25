//@flags: fpreg
//! 0x004CD914 sub_main_004CD914
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "InlineCopy.h"
extern "C" bool sub_main_004CD914(Unk_main_004CD914 *self, int index, Mtx34 *out) {
    int count = self->vf_58();
    if (index < 0 || count <= index) {
        return false;
    }
    const Unk_main_004CD914_Local *entry = &self->m_44[index];  // needed for the match
    CopyBlockTo<f32, 12>(&out->m[0][0], &entry->m_10.m[0][0]);
    return true;
}
