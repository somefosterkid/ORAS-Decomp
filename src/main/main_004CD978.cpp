//@flags: fpreg
//! 0x004CD978 sub_main_004CD978
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "InlineCopy.h"
extern "C" bool sub_main_004CD978(Unk_main_004CD914 *self, int index, Mtx34 *out) {
    int count = self->vf_58();
    if (index < 0 || count <= index) {
        return false;
    }
    CopyBlockTo<f32, 12>(&out->m[0][0], &self->m_4c[index].m[0][0]);
    return true;
}
