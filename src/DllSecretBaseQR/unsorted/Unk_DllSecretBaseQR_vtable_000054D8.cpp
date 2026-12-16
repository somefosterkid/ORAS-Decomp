//@flags: fpreg
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"
#include "main/Unk_0033CA44.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
bool sub_004C86EC(void* a, s32 b, s32 c);
bool sub_004C863C(void* a, s32 b, s32 c);
void f_DllSecretBaseQR_0000237C(void* a, s32 b, s32 c);
extern const s32 data_DllSecretBaseQR_00005044[];
extern const s8 data_DllSecretBaseQR_000050A0[];
static inline void SetFlag(Unk_0033CA44* p, u8 v) {
    if (p) {
        p->sub_0033CA44(v);
    }
}

int sub_0044FC88(u32 a, u32 b, s32 c, u32 d);

// Unk_DllSecretBaseQR_vtable_000054D8::vf10
bool Unk_DllSecretBaseQR_vtable_000054D8::vf10(u32 id) {
    u32 one = 1;
    u32 msg = 0x60001;
    if (id == 0x1d) {
        m_c0 = 0;
        sub_0044FC88(msg, 0, -1, 0);
        m_e5 = one;
        SetFlag(m_40->m_1f4, 0);
        return false;
    }
    if (id == 0x23) {
        m_c0 = 1;
        sub_0044FC88(msg, 0, -1, 0);
        m_e5 = one;
        SetFlag(m_40->m_1f4, 0);
        return false;
    }
    if (id == 0x2a) {
        m_c0 = 2;
        m_e5 = one;
        if (m_59 != 3) {
            m_c0 = 0xff;
            return true;
        }
        SetFlag(m_40->m_1f4, 0);
    }
    return false;
}

//! DllSecretBaseQR:0x00000DAC Unk_DllSecretBaseQR_vtable_000054D8::vf11
bool Unk_DllSecretBaseQR_vtable_000054D8::vf11(void* in) {
    if (m_40) {
        if (!m_e5 && !(m_40->m_1f4 && m_40->m_1f4->vf7())) {
            s32 cur = m_5c[m_59];
            if (sub_004C86EC(in, 0x10, 0)) {
                if (!m_b8) {
                    m_b8 = 1;
                    SetFlag(m_40->m_1f4, 0);
                }
            } else {
                if (sub_004C863C(in, 8, 0)) {
                    cur++;
                } else if (sub_004C863C(in, 4, 0)) {
                    cur--;
                }
                if (m_5c[m_59] == cur) {
                    return true;
                }
                s32 max = data_DllSecretBaseQR_00005044[m_59];
                s32 v = 0;
                if (max >= cur) {
                    v = (cur < 0) ? max : cur;
                }
                m_5c[m_59] = v;
                const s8* tbl = data_DllSecretBaseQR_000050A0;
                if (tbl[m_59] >= 0) {
                    if (max) {
                        sub_0044FC88(0x60004, 0, -1, 0);
                    }
                    f_DllSecretBaseQR_0000237C(m_40, tbl[m_59], m_5c[m_59]);
                }
            }
        }
        return false;
    }
    return true;
}
