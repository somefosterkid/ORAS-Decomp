//@flags: fpreg
//! DllUSGymEsper:0x00000D80 sub_DllUSGymEsper_00000D80
#include "types.h"
#include "DllUSGymEsper/Unk_DllUSGymEsper_vtable_00002178.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymEsper/sub_DllUSGymEsper_00000190.h"
#include "DllUSGymEsper/sub_DllUSGymEsper_000001D0.h"
#include "DllUSGymEsper/sub_DllUSGymEsper_000002A0.h"
#include "DllUSGymEsper/sub_DllUSGymEsper_000002A8.h"

extern "C" void sub_DllUSGymEsper_00000D80(Unk_DllUSGymEsper_vtable_00002178 *self) {
    FieldSeqSystem *scene = sub_DllUSGymEsper_00000190(self->m_8)->m_34;
    s32 i = 0;
    do {
        sub_DllUSGymEsper_000001D0(scene, self->m_14[i]);
        delete self->m_14[i];
        i += 1;
    } while (i < 3);
    s32 j = 0;
    do {
        sub_DllUSGymEsper_000002A0(&self->m_20[j]);
        j += 1;
    } while (j < 0xD);
    if (self->m_c != 0) {
        operator delete(sub_DllUSGymEsper_000002A8(self->m_c));
    }
    self->m_c = 0;
}
