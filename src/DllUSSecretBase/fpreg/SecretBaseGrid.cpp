//@flags: fpreg
// object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv)

#include "DllUSSecretBase/SecretBaseGrid.h"

void f_DllUSSecretBase_000088A0(Unk_SBNode *n);

static inline void ReleasePiece(Unk_SBPiece *&p)
{
    if (p) {
        delete p;
        p = 0;
    }
}

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z)
{
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

// 8688: not matched (77 words differ; the game builds the Vec3 reset through a stack temp, vstmia then ldm/stm)
void f_DllUSSecretBase_00008688(void *p)
{
    Unk_SBGrid *g = (Unk_SBGrid *)p;
    ReleasePiece(g->m_9c);
    ReleasePiece(g->m_a0);
    ReleasePiece(g->m_a4);
    for (u32 i = 0; i < 3; i++) {
        ReleasePiece(g->m_a8[i]);
    }
    for (u32 i = 0; i < 5; i++) {
        for (u32 j = 0; j < 5; j++) {
            Unk_SBNode *n = g->m_38[i][j];
            if (n) {
                ReleasePiece(n->m_34);
                ReleasePiece(n->m_38);
                for (u32 k = 0; k < 3; k++) {
                    ReleasePiece(n->m_3c[k]);
                }
                n->m_04 = 3;
                n->m_08 = 0;
                n->m_0c = MakeVec3(0.0f, 0.0f, 0.0f);
                n->m_30 = 0;
                n->m_32 = 0;
                n->m_48 = 0;
                delete n;
                g->m_38[i][j] = 0;
            }
        }
    }
    g->m_04 = 3;
    g->m_08 = 0;
    g->m_0c = MakeVec3(0.0f, 0.0f, 0.0f);
    g->m_30 = 0;
    g->m_32 = 0;
    g->m_b4 = 0;
}

//! DllUSSecretBase:0x0000894C f_DllUSSecretBase_0000894C
void f_DllUSSecretBase_0000894C(Unk_SBGrid *g)
{
    int x0 = g->m_30 - (g->m_34 - 1) / 2;
    int y0 = g->m_32 - (g->m_36 - 1) / 2;
    for (u32 i = 0; i < g->m_36; i++) {
        for (u32 j = 0; j < g->m_34; j++) {
            Unk_SBNode *n = g->m_38[i][j];
            u16 x = x0 + j;
            u16 y = y0 + i;
            if (!n->m_34) {
                sub_0014EA9C(0, 0, 0);
                continue;
            }
            n->m_30 = x;
            n->m_32 = y;
            n->m_0c.z = (f32)(u32)(9 + y * 9 * 2);
            n->m_0c.x = (f32)(u32)(9 + x * 9 * 2);
            f_DllUSSecretBase_000088A0(n);
        }
    }
}

static inline void SetNodeMode(Unk_SBNode *n, u32 v)
{
    if (!n->m_34) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    n->m_08 = v;
    n->m_34->vf16(v);
    n->m_34->vf18(n->m_08);
}

//! DllUSSecretBase:0x00008A48 f_DllUSSecretBase_00008A48
void f_DllUSSecretBase_00008A48(Unk_SBGrid *g)
{
    for (u32 i = 0; i < 5; i++) {
        for (u32 j = 0; j < 5; j++) {
            SetNodeMode(g->m_38[i][j], 0);
        }
    }
    if (g->m_08) {
        for (u32 i = 0; i < g->m_36; i++) {
            for (u32 j = 0; j < g->m_34; j++) {
                SetNodeMode(g->m_38[i][j], 1);
            }
        }
    }
}
