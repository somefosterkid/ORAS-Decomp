//! 0x0056D6CC sub_main_0056D6CC
#include "types.h"
#include "Unk_MatAnim.h"

extern "C" {
f32 sub_main_004BC03C(Unk_KeyAnim *anim, f32 time);
void sub_main_00320384(Unk_MatState *state, const f32 *value, u32 mask, u32 target);
}

static inline f32 GetElem(const Unk_MatTrack *track, int k, f32 frame)
{
    return (track->m_flags & (1 << k)) ? track->m_elem[k].m_value : sub_main_004BC03C(track->m_elem[k].m_anim, frame);
}

template <int N>
static inline void EvalTrack(const Unk_MatTrack *track, f32 frame, f32 *out)
{
    for (int k = 0; k < N; k++) {
        if (!(track->m_flags & (0x100 << k))) {
            out[k] = GetElem(track, k, frame);
        }
    }
}

static inline const Unk_MatTexEntry *GetTex(f32 index, Unk_MatTexEntry **table)
{
    return table[(int)index];
}

static inline Unk_MatVec2 *GetVec2(Unk_MatState *state, u32 target)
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
    for (u32 i = 0; i < anim->m_trackCount; i++) {
        u32 idx = (*indices)[i];
        if (idx == 0xffff) {
            continue;
        }
        Unk_MatState ** states_in = states;
        Unk_MatState *state = &(*states_in)[idx];
        const Unk_MatTrack *track = anim->m_tracks[i];
        switch (track->m_type) {
        case 5:
            {
                f32 value[4];
                EvalTrack<4>(track, frame, value);
                sub_main_00320384(state, value, ~(track->m_flags & 0xf00) << 8, track->m_target);
                break;
            }
        case 2:
            {
                Unk_MatVec2 value;
                value = *GetVec2(state, track->m_target);
                EvalTrack<2>(track, frame, &value.x);
                switch (track->m_target) {
                case 0x13:
                    state->m_texState.SetScale(0, value);
                    break;
                case 0x16:
                    state->m_texState.SetScale(1, value);
                    break;
                case 0x19:
                    state->m_texState.SetScale(2, value);
                    break;
                case 0x15:
                    state->m_texState.SetTrans(0, value);
                    break;
                case 0x18:
                    state->m_texState.SetTrans(1, value);
                    break;
                case 0x1b:
                    state->m_texState.SetTrans(2, value);
                    break;
                }
                break;
            }
        case 0:
            {
                f32 value[1];
                EvalTrack<1>(track, frame, value);
                switch (track->m_target) {
                case 0x14:
                    state->m_texState.m_xf[0].m_rotate = value[0];
                    break;
                case 0x17:
                    state->m_texState.GetXf(1)->m_rotate = value[0];
                    break;
                case 0x1a:
                    state->m_texState.GetXf(2)->m_rotate = value[0];
                    break;
                }
                break;
            }
        case 6:
            {
                f32 value[1];
                EvalTrack<1>(track, frame, value);
                const Unk_MatTexEntry *tex = GetTex(value[0], *textures);
                switch (track->m_target) {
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
