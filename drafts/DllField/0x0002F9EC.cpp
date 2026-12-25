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
    f32 px = m[7];
    f32 py = m[11];
    f32 pz = m[15];
    FieldNearEntry saved[2];
    __aeabi_vec_ctor_nocookie_nodtor(saved, sub_DllField_0002F9DC, sizeof(FieldNearEntry), 2);
    {
        s32 i = 0;
        if (i < n) {
            for (;;) {
                const FieldNearEntry *src = &set_c->m_sel[i];
                s32 n_in = n;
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
        bool shared = false;
        FieldNearTarget *t = &set_c->m_targets[i];
        {
            s32 k = 0;
            if (k < n) {
                for (;;) {
                    if (saved[k].m_obj == t) {
                        shared = true;
                        break;
                    }
                    k++;
                    if (!(k < n)) {
                        break;
                    }
                }
            }
        }
        f32 dx = px - t->m_x;
        f32 r = t->m_radius;
        f32 dz = Step1(pz, shared, t, r);
        if (!((dx * dx + dz * dz) > r * r)) {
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
                    if (saved[k].m_obj == e->m_obj) {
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
next:
    }
}
