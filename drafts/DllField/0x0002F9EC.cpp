//@flags: fpreg
//! DllField:0x0002F9EC sub_DllField_0002F9EC
#include "types.h"
#include "DllField/FieldNearSet.h"

static __forceinline f32 Step1(const f32 &pz, bool shared, FieldNearTarget *t, f32 &r) {
    if (shared) {
            r += 10.0f;
        }
        f32 dz = pz - t->m_z;
    return dz;
}
extern "C" void sub_DllField_0002F9EC(FieldNearSet *set, const f32 *m) {
    FieldNearSet *set_c = set;
    s32 n = set_c->m_numSel;
    const f32 * h0_1 = m;
    f32 px = h0_1[7];
    f32 py = m[11];
    f32 pz = m[15];
    FieldNearEntry saved[2];
    __aeabi_vec_ctor_nocookie_nodtor(saved, sub_DllField_0002F9DC, sizeof(FieldNearEntry), 2);
    {
        s32 i = 0;
        if (i < n) {
            for (;;) {
                const FieldNearEntry *src = &set_c->m_sel[i];
                s32 h4 = n;
                s32 n_in = h4;
                sub_DllField_000915B4(&saved[i], src);
                i++;
                if (!(i < n_in)) {
                    break;
                }
            }
        }
    }
    set_c->m_numSel = 0;
    s32 best = -1;
    for (s32 i = 0; i < set_c->m_numTargets; i++) {
        u8 shared = false;
        s32 h7 = i;
        FieldNearTarget *t = &set_c->m_targets[h7];
        {
            s32 k = 0;
            s32 h0 = n;
            if (k < h0) {
                for (;;) {
                    s32 h3 = saved[k].m_obj == t;
                    if (h3) {
                        shared = true;
                        break;
                    }
                    k++;
                    if (!(k < h0)) {
                        break;
                    }
                }
            }
        }
        f32 r = t->m_radius;
        f32 h1 = t->m_x;
        f32 dz = Step1(pz, shared, t, r);
        f32 h2 = r * r;
        f32 h8 = px - h1;
        f32 h6 = px - h1;
        f32 h9 = h8;
        f32 h5 = (h6) * (h9) + dz * dz;
        if (!((h5) > h2)) {
            s32 prio = t->m_priority;
            if (prio > best) {
                best = prio;
                set_c->m_numSel = 0;
                goto append;
            } else if (prio == best && set_c->m_numSel < 2) {
append:
                set_c->m_sel[set_c->m_numSel].m_obj = t;
                set_c->m_numSel = set_c->m_numSel + 1;
            }
        }
    }
    for (s32 i = 0; i < set_c->m_numSel; i++) {
        FieldNearEntry *e = &set_c->m_sel[i];
        s32 k;
        {
            k = 0;
            if (k < n) {
                for (;;) {
                    bool h0_0 = e->m_obj == saved[k].m_obj;
                    if (h0_0) {
                        e->m_flag = saved[k].m_flag;
                        goto next;
                    }
                    k++;
                    if (!(k < n)) {
                        break;
                    }
                }
            }
        }
        e->m_flag = !(e->m_obj->m_limit >= py);
next: ;
    }
}
