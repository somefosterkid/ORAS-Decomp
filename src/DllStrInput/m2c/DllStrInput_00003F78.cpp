//@flags: fpreg
#include "types.h"
#include "DllStrInput/Unk_StrInputCtx.h"
#include "netapp/PokemonValidation.h"
extern "C" s32 sub_DllStrInput_00000180();
extern "C" s32 sub_DllStrInput_00000188(s32, s32, s32);
extern "C" void sub_DllStrInput_00002C04(StrInputKeys *, const u8 *, s32, u16 *, u32, u32 *);

//! DllStrInput:0x00003F78 sub_DllStrInput_00003F78
extern "C" void sub_DllStrInput_00003F78(StrInputKeys *self) {
    u32 mask = 0;
    StrInputKeys::KeyRow *in = &self->m_in;
    u32 n = 0;
    u32 i = 0;
    if (!(i < in->m_count)) return;
    for (; i < in->m_count; i++) {
        if (in->m_chars[i] == 0) break;
        mask |= 1u << i;
        n++;
    }
    if (n == 0) return;
    s32 kind = sub_DllStrInput_00000180();
    if (kind == 0) {
        sub_DllStrInput_00000188(0, 0, 0);
        sub_DllStrInput_00002C04(self, data_DllStrInput_00007734, 4, in->m_chars, n, &mask);
    } else if (kind == 1) {
        sub_DllStrInput_00002C04(self, data_DllStrInput_00007734, 4, in->m_chars, n, &mask);
    } else if (kind == 8) {
        for (i = 0; i < n; i++) {
            if (netapp::validation::IsHangulChar(in->m_chars[i])) {
                mask ^= 1u << i;
            }
        }
        sub_DllStrInput_00002C04(self, data_DllStrInput_00007010, 2, in->m_chars, n, &mask);
    } else {
        sub_DllStrInput_00002C04(self, data_DllStrInput_00007744, 3, in->m_chars, n, &mask);
    }
    if (mask != 0 && in->m_count != 0) {
        for (i = 0; i < in->m_count; i++) {
            in->m_chars[i] = 0;
        }
    }
}
