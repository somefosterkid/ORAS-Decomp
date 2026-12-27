//! 0x0056D6CC sub_main_0056D6CC
#include "types.h"
#include "Unk_MatAnim.h"

extern "C" {
f32 sub_main_004BC03C(Unk_KeyAnim *anim, f32 time);
void sub_main_00320384(Unk_MatState *state, const f32 *value, u32 mask, u32 target);
}

static inline f32 GetElem(const Unk_MatTrack *track, int k, const f32 &frame)
{
    int k_in1 = k;
    return (track->m_flags & (1 << k)) ? track->m_elem[k].m_value : sub_main_004BC03C(track->m_elem[k_in1].m_anim, frame);
}

template <int N>
static inline void EvalTrack(const Unk_MatTrack *track, f32 frame, f32 *out)
{
    for (int k = 0; k < N; k++) {
        const Unk_MatTrack * track_in = track;
if (!(track_in->m_flags & (0x100 << k))) {
            out[k] = GetElem(track_in, k, frame);
        }
    }
}

static inline const Unk_MatTexEntry *GetTex(f32 index, Unk_MatTexEntry **table)
{
    return table[(int)index];
}

static inline Unk_MatVec2 *GetVec2(Unk_MatState *state, const u32 &target)
{
    switch (target) {
    case 0x13:
        return &state->m_texState.m_xf[0].m_scale;
    case 0x16:
        return &state->m_texState.m_xf[1].m_scale;
    case 0x19:
        return &state->m_texState.m_xf[2].m_scale;
    case 0x15:
        return &state->m_texState.m_xf[0].m_trans;
    case 0x18:
        return &state->m_texState.m_xf[1].m_trans;
    case 0x1b:
        return &state->m_texState.m_xf[2].m_trans;
    default:
        return 0;
    }
}

extern "C" void sub_main_0056D6CC(Unk_MatAnim *anim, Unk_MatState **states, u16 **indices, Unk_MatTexEntry ***textures, f32 frame)
{
    f32 frame_l = frame;
    for (u32 i = 0; i < anim->m_trackCount; i++) {
        u32 idx = (*indices)[i];
        if (idx == 0xffff) {
            continue;
        }
        Unk_MatState *state = &(*states)[idx];
        const Unk_MatTrack *track = anim->m_tracks[i];
        s32 h0 = 0;
        switch (track->m_type) {
        case 5:
            {
                f32 value[4];
                EvalTrack<4>(track, frame_l, value);
                sub_main_00320384(state, value, ~(track->m_flags & 0xf00) << 8, track->m_target);
                break;
            }
        case 2:
            {
                Unk_MatVec2 value;
                Unk_MatVec2 value_c;
                value = *GetVec2(state, track->m_target);
                value_c = value;
                EvalTrack<2>(track, frame_l, &value_c.x);
                switch (track->m_target) {
                case 0x13:
                    state->m_texState.SetScale(0, value_c);
                    break;
                case 0x16:
                    state->m_texState.SetScale(1, value_c);
                    break;
                case 0x19:
                    Unk_MatState * h1_1 = state;
                    h1_1->m_texState.SetScale(2, value_c);
                    break;
                case 0x15:
                    state->m_texState.SetTrans(0, value_c);
                    break;
                case 0x18:
                    state->m_texState.SetTrans(1, value_c);
                    break;
                case 0x1b:
                    state->m_texState.SetTrans(2, value_c);
                    break;
                }
                break;
            }
        case 0:
            {
                f32 value_c[1];
                EvalTrack<1>(track, frame_l, value_c);
                switch (track->m_target) {
                case 0x14:
                    state->m_texState.m_xf[0].m_rotate = value_c[0];
                    break;
                case 0x17:
                    state->m_texState.GetXf(1)->m_rotate = value_c[0];
                    break;
                case 0x1a:
                    state->m_texState.GetXf(2)->m_rotate = value_c[h0];
                    break;
                }
                break;
            }
        case 6:
            const Unk_MatTrack * h1_0 = track;
            {
                f32 value_c[1];
                EvalTrack<1>(h1_0, frame_l, value_c);
                const Unk_MatTexEntry *tex = GetTex(value_c[0], *textures);
                switch (h1_0->m_target) {
                case 0xd:
                    state->SetTexture(0, tex->m_format, tex->m_ref[0].m_addr, tex->m_ref[0].m_size);
                    break;
                case 0xf:
                    state->SetTexture(1, tex->m_format, tex->m_ref[1].m_addr, tex->m_ref[1].m_size);
                    break;
                case 0x11:
                    state->SetTexture(2, tex->m_format, tex->m_ref[2].m_addr, tex->m_ref[2].m_size);
                    break;
                }
                break;
            }
        }
    }
}
