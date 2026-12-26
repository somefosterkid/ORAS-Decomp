//@flags: fpreg
//! 0x00396A58 sub_main_00396A58
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_00396A58.h"

extern "C" u32 *sub_main_00383D60(u32 *cmd, u32 value);
extern "C" const Mtx34 *sub_main_0017A428();
extern "C" void sub_main_004C9F20(Unk_main_004C9F20 *self, PicaWord *&cur, const PicaUniform &a,
                                  const PicaUniform &b, const PicaUniform &c, const PicaUniform &d,
                                  const PicaUniform &e);

extern s32 data_006173F0[];

static __forceinline u32 *Cur(Unk_NwCommandJump *w) {
    return w->m_0;
}

static __forceinline void SetCur(Unk_NwCommandJump *w, u32 *p) {
    w->m_0 = p;
}

static __forceinline u32 ByteDiff(const u32 *a, const u32 *b) {
    return reinterpret_cast<const u8 *>(a) - reinterpret_cast<const u8 *>(b);
}

static __forceinline void SetMatrix(Unk_NwCommandJump *w, const Unk_main_00396A58_Uniform &u, const Mtx34 *m) {
    u32 *p = Cur(w);
    *p++ = u.m_Index | 0x80000000;
    *p++ = 0xF02C0;
    sub_0019B4A8(p, m, 0xBF02C1);
    SetCur(w, p + 14);
}

static __forceinline void SetViewMatrix(Unk_NwCommandJump *w, const Unk_main_00396A58_Uniform &u) {
    u32 *p = Cur(w);
    const Mtx34 *m = sub_main_0017A428();
    *p++ = u.m_Index | 0x80000000;
    *p++ = 0xF02C0;
    const Mtx34 * v_c = m;
    sub_0019B4A8(p, v_c, 0xBF02C1);
    SetCur(w, p + 14);
}

static __forceinline void SetBuffer(Unk_NwCommandJump *w, u32 *start, u32 *sizeOut) {
    w->m_8 = start;
    w->m_c = sizeOut;
}

static __forceinline void Jump(Unk_NwCommandJump *w, const u32 *data, u32 size) {
    SetCur(w, sub_001F9964(Cur(w), (ByteDiff(Cur(w), w->m_8) & ~3) + 0x18));
    u32 *sizeOut;
    u32 *p = sub_001F99B0(Cur(w), &sizeOut, data, size);
    u32 *prev = w->m_c;
    SetCur(w, p);
    if (prev != 0) {
        *prev = ByteDiff(p, w->m_8) >> 3;
    }
    u32 first = w->m_10;
    SetBuffer(w, Cur(w), sizeOut);
    if (first == 0) {
        w->m_10 = ByteDiff(Cur(w), w->m_4) & ~3;
    }
}

static __forceinline void Run(Unk_NwCommandJump *w, const u32 *const &data, const u32 &size) {
    const u32 *data_s = data;
    if (data != 0) {
        {
            SetCur(w, sub_001F9964(Cur(w), (ByteDiff(Cur(w), w->m_8) & ~3) + 0x18));
            u32 *sizeOut;
            u32 *p = sub_001F99B0(Cur(w), &sizeOut, data_s, size);
            u32 *prev = w->m_c;
            SetCur(w, p);
            if (prev != 0) {
                *prev = ByteDiff(p, w->m_8) >> 3;
            }
            u32 first = w->m_10;
            SetBuffer(w, Cur(w), sizeOut);
            if (first == 0) {
                w->m_10 = ByteDiff(Cur(w), w->m_4) & ~3;
            }
        }
    }
}

extern "C" void sub_main_00396A58(Unk_main_00396A58_Self *self, Unk_main_00396A58_Context *ctx,
                                  Unk_main_00396A58_Model *model, u32 index)
{
    Unk_main_00396A58_Shader *shader = self->m_7c[index];
    Unk_main_00396A58_Uniforms *uni = &self->m_70[index];
    Unk_NwCommandJump *w = ctx->m_20;
    if (shader->m_22 >= 0) {
        if (data_006173F0[15] == 0) {
            SetCur(w, sub_main_00383D60(Cur(w), 1));
            data_006173F0[15] = 1;
        }
    } else if (data_006173F0[15] != 0) {
        SetCur(w, sub_main_00383D60(Cur(w), 0));
        data_006173F0[15] = 0;
    }
    Unk_main_00396A58_State *state = ctx->m_24;
    s32 id = shader->m_Id;
    s16 a = shader->m_20;
    s16 b = shader->m_22;
    if (!state->Is(id, a, b)) {
        const Unk_main_00396A58_Commands *c = state->m_Id != id ? &shader->m_8 : ((b == -1) != (state->m_6 == -1) ? &shader->m_18 : &shader->m_10);
        const Unk_main_00396A58_Commands * c_in = c;
        Run(w, c_in->m_Data, c_in->m_Num * 4);
        { s16 *g_20 = &shader->m_20; state->Set(shader->m_Id, (*g_20), shader->m_22); }
}
    SetMatrix(w, uni->m_u[1], &self->m_b4);
    if (!(self->m_28->m_0 & 2)) {
        SetMatrix(w, uni->m_u[4], &self->m_84);
    }
    SetViewMatrix(w, uni->m_u[0]);
    const Unk_004BA090_Material *item = &self->m_30[index];
    Unk_main_00396A58_Records *records = model->Get(item->m_20);
    if (records != 0 && records->m_0.m_Count != 0) {
        sub_main_004C9F20(&records->m_0, reinterpret_cast<PicaWord *&>(w->m_0), reinterpret_cast<const PicaUniform &>(uni->m_u[5]), reinterpret_cast<const PicaUniform &>(uni->m_u[4]), reinterpret_cast<const PicaUniform &>(uni->m_u[6]), reinterpret_cast<const PicaUniform &>(uni->m_u[7]), reinterpret_cast<const PicaUniform &>(uni->m_u[8]));
    }
}
