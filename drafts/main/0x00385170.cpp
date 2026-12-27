//@flags: fpreg
//! 0x00385170 sub_main_00385170
#include "types.h"
#include "main/Unk_EdgeDraw.h"
#include "Unk_main_vtable_005DDD00.h"

static inline s32 FindName(const Unk_ResNameSet *set, const char *const &name) { return sub_main_004B9FBC(set->m_4, name, sub_main_002FF220(name)); }
static __forceinline bool Ask1(Unk_ResNameSet *set) {
    if (set) {
        return true;
    }
    return false;
}

static inline s32 FindUser(Unk_EdgeModel *src, s32 mesh, const Unk_ResKey &name) {
    Unk_ResNameSet *set = src->m_28->m_34[mesh].m_0->m_10c;
    if (Ask1(set)) {
        Unk_ResNameSet * set_in = set;
        s32 index = set_in->Find(name.m_name);
        if (index != 0xffff) {
            return index;
        }
    }
    return -1;
}

static __forceinline bool SetTest(Unk_EdgeModel *model, bool on) {
    Unk_EdgeMaterial *m = model->m_6c;
    u32 v = on ? m->m_ec | 0x100 : m->m_ec & ~0x100;
    m->m_ec = v;
    v |= 1;
    m->m_ecDirty = static_cast<u8>(v);
    m->m_f4 = (m->m_f4 & ~4) | ((m->m_ec >> 6) & 4);
}
static __forceinline void SetWrite(Unk_EdgeModel *model, bool on) {
    Unk_EdgeMaterial *m = model->m_6c;
    u32 v = on ? m->m_ec | 0x100000 : m->m_ec & ~0x100000;
    m->m_ec = v;
    v |= 2;
    m->m_ecDirty = static_cast<u8>(v);
    m->m_f4 = m->m_ecBits.write ? m->m_f4 | 8 : m->m_f4 & ~8;
}
static __forceinline void SetRef(Unk_EdgeModel *model, u32 ref) {
    Unk_EdgeMaterial *m = model->m_6c;
    u32 v = (m->m_ec & ~0xfe00) | ((ref << 9) & 0xfe00);
    m->m_ec = v;
    v |= 1;
    m->m_ecDirty = static_cast<u8>(v);
    m->m_f4 = (m->m_f4 & ~4) | ((m->m_ec >> 6) & 4);
}
static __forceinline void SetEnable(Unk_EdgeModel *model, bool on) {
    Unk_EdgeMaterial *m = model->m_6c;
    if (on) {
        m->m_e8 = 1;
    } else {
        m->m_e8 = 0;
    }
    m->m_e4 |= 1;
}

static __forceinline u8 Value1(Unk_EdgeMaterial *val_1, s32 mesh_1) { return ( u8 ) ( val_1 [ mesh_1 ] . m_ea * ( 1.0f / 255.0f ) ); }
static inline void Part_sub_main_00385170(Unk_EdgeModel *src, s32 mesh, s32 kind, bool masked, s32 channel, Unk_EdgeModel *model) {
    if (masked) {
        sub_main_003990E0(model, 0, 0, src, mesh, channel - 1);
    }
    if (kind == 2) {
        bool r_ = !SetTest(model, true);
        SetWrite(model, r_);
        SetRef(model, 0);
    } else {
        !SetTest(model, src->m_6c[mesh].m_ecBits.test);
        SetWrite(model, src->m_6c[mesh].m_ecBits.write);
        SetRef(model, src->m_6c[mesh].m_ecBits.ref);
    }
}
extern "C" void sub_main_00385170(Unk_main_vtable_005DDD00 *self, Unk_EdgeModel *src, s32 mesh, u32 param_4, Unk_EdgeContext *ctx) {
    if (!self->m_40) {
        return;
    }
    s32 kind = 0;
    bool masked = false;
    s32 channel;
    {
        Unk_UserDataView view;
        view.m_data = 0;
        view.m_vtbl = data_005DDA30;
        s32 index = FindUser(src, mesh, "...");
        if (index >= 0) {
            view.m_data = &src->m_28->m_34[mesh].m_0->m_10c->m_0[index];
            channel = sub_main_004C9988(&view, 0);
            if (channel && ((src->m_80[mesh].m_0 >> ((channel - 1) * 8)) & 0xff)) {
                masked = true;
            }
        }
        index = FindUser(src, mesh, "...");
        if (index >= 0) {
            view.m_data = &src->m_28->m_34[mesh].m_0->m_10c->m_0[index];
            kind = sub_main_004C9988(&view, 0);
        }
    }
    s32 pass;
    switch (kind) {
    default:
        if (masked) {
            pass = 1;
        } else {
            pass = 0;
        }
        break;
    case 1:
        pass = masked ? 3 : 2;
        break;
    case 3:
        pass = masked ? 5 : 4;
        break;
    case 4:
        {
            Unk_EdgeMaterial *m = &src->m_6c[mesh];
            m->m_e3 = 0;
            m->m_d8 |= 2;
        }
        return;
    }
    Unk_EdgeModel *model = self->m_28[pass];
    Part_sub_main_00385170(src, mesh, kind, masked, channel, model);
    u32 param_4_in = param_4;
    model->m_6c->SetEnable(src->m_6c[mesh].m_e8 != 0);
    model->m_6c->SetKind(src->m_6c[mesh].m_e9);
    u8 val = Value1(src->m_6c, mesh);
    model->m_6c->SetAlpha(val);
    model->m_6c->SetColor(src->m_6c[mesh].m_114);
    {
        {
            Mtx34 world;
            {
                Mtx34 prev;
                Mtx34 *world_at = &world;
                sub_001452B4(world_at, &src->m_84);
                Mtx34 *prev_at = &prev;
                sub_001452B4(prev_at, &src->m_b4);
                if (src->m_28->m_0 & 2) {
                    world = *sub_0017A428();
                }
                model->m_84 = world;
                model->m_b4 = prev;
            }
        }
        const s32 &k = 0;
        const s32 &k_2 = 0;
        sub_main_00396D84(model, param_4_in, ctx, k, k_2);
    }
    ctx->m_94 = 1;
}
