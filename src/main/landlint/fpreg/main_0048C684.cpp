//@flags: fpreg
//! 0x0048C684 sub_main_0048C684
#include "types.h"
#include "main/Unk_ConstBlock_005961F8.h"
#include "main/Unk_Mode_0048C684.h"
extern "C" void sub_main_0048C788(void *a0);
extern "C" void sub_main_0048DC30(void *a0, const Unk_KindValue_0048DC30 *value, void *a2);
extern "C" void sub_main_0048C684(void *self, void *a1, void *, void *, const Unk_Mode_0048C684 *mode, const u8 *state) {
    Unk_KindValue_0048DC30 full = data_005961F8.m_10[3];
    Unk_KindValue_0048DC30 rest = data_005961F8.m_10[4];
    const Unk_Mode_0048C684 *from = mode;  // needed for the match
    rest.m_value = 1.0f - from->m_value;
    Unk_KindValue_0048DC30 part = data_005961F8.m_10[5];
    part.m_value = mode->m_value;
    switch (mode->m_kind) {
    case 0:
        sub_main_0048DC30(self, &full, a1);
        break;
    case 4:
        sub_main_0048DC30(self, &rest, a1);
        break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        sub_main_0048C788(self);
        break;
    case 7:
        sub_main_0048DC30(self, &part, a1);
        break;
    }
    if (*state == 7 || *state == 8) {
        sub_main_0048C788(self);
    }
}
