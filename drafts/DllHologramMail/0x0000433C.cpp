//@flags: fpreg
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF60.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F3A0.h"
#include "proto/sub_0014EA9C.h"

extern "C" void *sub_00145334(void *dst, const void *src, u32 size);
extern "C" Unk_sub_00499B28_Result sub_00499B28(u32 a);
extern "C" Unk_sub_00499B28_Result sub_004A0234(u32 a);
extern "C" void *sub_00453970(Unk_sub_00453A28 *system, ModelSlotOwners owners, const Unk_EffectParam *param);
extern const Unk_EffectHead data_DllHologramMail_0000E10C[];

static __forceinline void Start(Unk_DllHologramMail_vtable_0000F3A0 *person, Unk_sub_00453A28 *system, const Unk_EffectParam *param)
{
    Unk_ModelDesc desc;
    desc.m_4 = 1;
    desc.m_0 = 2;
    void *resource = person->m_c->m_30[0];
    Unk_main_vtable_005E118C * v_14 = person->m_14;
v_14->vf65(person->m_4->m_c, resource, 0, &desc);
    person->m_10 = sub_00453970(system, person->m_4->m_c, param);
}

static __forceinline bool Ask1(u32 count) {
    if (count > 4) {
        return true;
    }
    return false;
}

//! DllHologramMail:0x0000433C Unk_DllHologramMail_vtable_0000EF60::sub_0000433C
bool Unk_DllHologramMail_vtable_0000EF60::sub_0000433C(const Unk_DllHologramMail_vtable_0000EF60_Entry *entries, u32 count)
{
    u8 h2;
    if (m_20) {
        sub_0014EA9C(0, 0, 0);
    }
    if (Ask1(count)) {
        s32 h3;
        h3 = 0;
        s32 h4 = h3;
        s32 h1 = 0;
        s32 h5 = h4;
        sub_0014EA9C(h1, h5, (u8)h5);
    }
    u32 h7 = count;
    m_1c = h7;
    sub_00145334(m_38, entries, count * sizeof(Unk_DllHologramMail_vtable_0000EF60_Entry));
    u32 i = 0;
    while (i < m_1c) {
        u8 kind = entries[i].m_0;
        Unk_EffectParam param;
        param.m_8 = 0;
        u8 kind_in = kind;
        h2 = kind_in;
        const Unk_EffectHead &head = data_DllHologramMail_0000E10C[h2];
        param.m_0.m_0 = head.m_0;
        param.m_0.m_2 = head.m_2;
        param.m_0.m_3 = head.m_3;
        param.m_0.m_4 = head.m_4;
        if (kind == 4) {
            s32 h6 = 1;
            Unk_EffectParam on;
            on.m_0.m_0 = h6;
            on.m_0.m_2 = 1;
            on.m_0.m_3 = 1;
            on.m_0.m_4 = &m_ac;
            on.m_8 = 0;
            Unk_EffectParam off;
            off.m_0.m_2 = 1;
            off.m_0.m_0 = 0;
            off.m_0.m_3 = 1;
            off.m_0.m_4 = &m_ac;
            off.m_8 = 0;
            m_ac.m_0 = 1;
            m_ac.m_2 = 2;
            if (!m_a8->sub_004EAB20()) {
                m_ac.m_1 = 0;
                m_b8 = sub_004A0234(0);
                m_ac.m_8 = &m_b8;
                param = off;
            } else {
                m_ac.m_1 = 1;
                m_f8 = sub_00499B28(0);
                m_ac.m_8 = &m_f8;
                param = on;
            }
        }
        if (m_c[i]) {
            sub_0014EA9C(0, 0, 0);
        }
        m_c[i] = new (m_4->m_4) Unk_DllHologramMail_vtable_0000F3A0(m_4, kind, this, i);
        Unk_DllHologramMail_vtable_0000F3A0 * arg1_0 = ((Unk_DllHologramMail_vtable_0000F3A0 *) m_c[i]);
        Unk_sub_00453A28 * val = ((Unk_sub_00453A28 *) m_8);
        Start(arg1_0, val, &param);
        i++;
    }
    m_20 = 1;
    return true;
}
