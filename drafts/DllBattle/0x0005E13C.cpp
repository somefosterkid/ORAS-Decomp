//@flags: fpreg
//! DllBattle:0x0005E13C sub_DllBattle_0005E13C
#include "types.h"
#include "DllBattle/Unk_DllBattle_LinkSet5E13C.h"

extern "C" void sub_DllBattle_00063710(Unk_DllBattle_this_0004EF78 *self, Unk_DllBattle_Params5E13C *params);
extern "C" const u32 data_DllBattle_000E30F4[2][3];
extern "C" const f32 data_DllBattle_000E310C[3][3][3];

static __forceinline void SetLinks(Unk_DllBattle_Node5E13C *node, Unk_DllBattle_Node5E13C *a, Unk_DllBattle_Node5E13C *b)
{
    node->m_174 = a;
    node->m_178 = b;
}

static __forceinline void Set2(Unk_DllBattle_Vec2_5E13C &v, const f32 &x, const f32 &y)
{
    v = Unk_DllBattle_Vec2_5E13C(x, y);
}

static __forceinline void Set3(Unk_DllBattle_Vec3_5E13C &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void Copy3(Unk_DllBattle_Vec3_5E13C &d, const Unk_DllBattle_Vec3_5E13C &s)
{
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    d.x = x;
    d.y = y;
    d.z = z;
}

static __forceinline Unk_DllBattle_Source5E13C *GetSource(Unk_DllBattle_LinkSet5E13C *set, u8 i)
{
    return set->m_100[i];
}

static __forceinline Unk_DllBattle_Node5E13C *GetNode(Unk_DllBattle_LinkSet5E13C *set, const u8 &i)
{
    return set->m_154[i];
}

extern "C" void sub_DllBattle_0005E13C(Unk_DllBattle_LinkSet5E13C *set, s32 reset)
{
    Unk_DllBattle_LinkSet5E13C * h0 = set;
    Unk_DllBattle_LinkSet5E13C *h0_s = h0;
    if (!(set->m_12c)) {
        return;
    }
    if (reset) {
        switch (set->v25()) {
        default:
            break;
        case 0:
            SetLinks(set->m_154[0], 0, 0);
            SetLinks(set->m_154[2], 0, 0);
            SetLinks(set->m_154[4], 0, 0);
            SetLinks(set->m_154[5], 0, 0);
            SetLinks(set->m_154[3], 0, 0);
            SetLinks(set->m_154[1], 0, 0);
            break;
        case 1:
            Unk_DllBattle_Node5E13C * * h5 = set->m_154;
            SetLinks(set->m_154[0], set->m_154[2], 0);
            SetLinks(set->m_154[2], 0, set->m_154[0]);
            SetLinks(set->m_154[4], 0, 0);
            SetLinks(h5[5], 0, 0);
            SetLinks(set->m_154[3], 0, set->m_154[1]);
            SetLinks(set->m_154[1], set->m_154[3], 0);
            break;
        case 2:
            SetLinks(h0->m_154[0], h0_s->m_154[2], 0);
            Unk_DllBattle_Node5E13C * * h4 = set->m_154;
            SetLinks(set->m_154[2], set->m_154[4], set->m_154[0]);
            Unk_DllBattle_Node5E13C * * h1 = set->m_154;
            SetLinks(set->m_154[4], 0, set->m_154[2]);
            SetLinks(set->m_154[5], 0, h4[3]);
            SetLinks(h1[3], set->m_154[5], set->m_154[1]);
            SetLinks(set->m_154[1], set->m_154[3], 0);
            break;
        }
    }
    const u32 *second = data_DllBattle_000E30F4[1];
    int i = 0;
    while (i < 6) {
        Unk_DllBattle_Source5E13C *src = GetSource(set, i);
        Unk_DllBattle_Node5E13C *node;
        if (src && src->v38() && (node = GetNode(set, i)) != 0) {
            Unk_DllBattle_Params5E13C *params = &node->m_188;
            s32 out;
            set->v78(i, &params->m_00, &out);
            params->m_00.y = -1.0f;
            node->SetType(src->m_17c);
            params->m_54 = data_DllBattle_000E30F4[0][src->m_17c];
            params->m_60 = second[src->m_17c];
            if (reset) {
                params->m_4c = 0.0f;
                params->m_50 = 0.0f;
                params->m_48 = 1.0f;
                params->m_44 = 1.0f;
                Set2(params->m_34, 0.0f, 1.0f);
                Set2(params->m_3c, 0.0f, 1.0f);
            }
        }
        i++;
    }
    const f32 (*rate0)[3] = data_DllBattle_000E310C[0];
    const f32 (*rate1)[3] = data_DllBattle_000E310C[1];
    const f32 (*rate2)[3] = data_DllBattle_000E310C[2];
    for (int i = 0; i < 6; i++) {
        Unk_DllBattle_Node5E13C *node = GetNode(set, i);
        if (node) {
            u8 type = node->m_17c;
            Unk_DllBattle_Node5E13C *a = node->m_174;
            Unk_DllBattle_Params5E13C *params = &node->m_188;
            Unk_DllBattle_Node5E13C *b = node->m_178;
            if (a) {
                u8 other = a->m_17c;
                u8 h3 = other;
                node->m_184 = rate0[type][h3];
                const Unk_DllBattle_Params5E13C &from = a->m_188;
                u8 type_in = type;
                Copy3(params->m_18, from.m_00);
                params->m_5c = from.m_54;
                params->m_28 = rate1[type_in][other];
                params->m_30 = rate2[type_in][other];
            } else {
                params->m_48 = 1.0f;
                Set3(params->m_18, 1000.0f, 0.0f, 0.0f);
            }
            if (b) {
                u8 other = b->m_17c;
                node->m_180 = rate0[type][other];
                params->m_0c = b->m_188.m_00;
                params->m_58 = b->m_188.m_54;
                params->m_24 = rate1[type][other];
                params->m_2c = rate2[type][other];
            } else {
                params->m_44 = 1.0f;
                Set3(params->m_0c, 1000.0f, 0.0f, 0.0f);
            }
        }
    }
    for (int i = 0; i < 6; i++) {
        Unk_DllBattle_Node5E13C *node = GetNode(set, i);
        if (node && node->m_170) {
            sub_DllBattle_00063710(node->m_170, &node->m_188);
            node->v03(&node->m_188);
        }
    }
}
