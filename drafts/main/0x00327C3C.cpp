//! 0x00327C3C _ZN2nw3lyt8Material6Slot28EPNS0_6DrawerEjj
#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/TexMap.h"
#include "nw/lyt/MaterialRes.h"
#include "main/Drawer.h"

extern "C" {
void sub_main_00141FC8(u32 program);
void sub_main_0050C0FC(s32 location, f32 x, f32 y, f32 z, f32 w);
void sub_main_00320944(f32 *mtx, const nw::lyt::TexSRT *srt, const nw::lyt::TexMap *map);
void sub_main_0050A824(u32 unit);
void sub_main_00140A38(u32 target, u32 texture);
void sub_main_0032A3B8(nw::lyt::Drawer *d, u32 idx, u32 target);
void sub_main_00157C28(u32 target, u32 name, s32 value);
void sub_main_00157C10(u32 target, u32 name, f32 value);
void sub_main_0032A228(nw::lyt::Drawer *d, u32 filter);
void sub_main_0032A20C(nw::lyt::Drawer *d, u32 filter);
void sub_main_0032A2D8(nw::lyt::Drawer *d, const nw::lyt::ColorRgba *color);
void sub_main_0032A25C(nw::lyt::Drawer *d, u32 stage, u32 combine);
void sub_main_0032A358(nw::lyt::Drawer *d, u32 stage, u32 combine);
void sub_main_0032A068(nw::lyt::Drawer *d, u32 stage, u32 a, u32 b, u32 c);
void sub_main_0032A0CC(nw::lyt::Drawer *d, u32 stage, u32 a, u32 b, u32 c);
u32 sub_main_0032A274(nw::lyt::Drawer *d, u32 stage, u32 a, u32 b, u32 c);
void sub_main_0032A370(nw::lyt::Drawer *d, u32 stage, u32 a, u32 b, u32 c);
void sub_main_0032A0B0(nw::lyt::Drawer *d, u32 stage, u32 scale);
void sub_main_0032A2BC(nw::lyt::Drawer *d, u32 stage, u32 scale);
void sub_main_0032A190(nw::lyt::Drawer *d, u32 stage, const nw::lyt::ColorRgba *rgb, const nw::lyt::ColorRgba *alpha);
void sub_main_0032A114(nw::lyt::Drawer *d, u32 stage, const nw::lyt::ColorRgba *color);
void sub_main_0032A328(nw::lyt::Drawer *d, u32 stage, bool rgb, bool alpha);
void sub_main_00141FA4(nw::lyt::Drawer *d, u32 on);
void sub_main_0050C0A0(nw::lyt::Drawer *d, f32 ref);
void sub_main_0032A248(nw::lyt::Drawer *d, u32 func);
void sub_main_0050BEBC(u32 cap);
void sub_main_005097B8(u32 cap);
void sub_main_0050A9C0(u32 src, u32 dst);
void sub_main_0050A840(u32 mode);
void sub_main_0050BF64(u32 op);
}
extern const s32 data_005A3E84[];
extern const u32 data_005A3E90[];
extern const u32 data_005A3EA0[];
extern const u32 data_005A3EC0[];
extern const u32 data_005A3EE0[];

namespace nw {
namespace lyt {

static inline u32 Min(u8 a, const u32 &b) { return a > b ? b : a; }

static inline u32 GetBits(u32 value, s32 pos, s32 num) {
    const u32 mask = (1 << num) - 1;
    return (value >> pos) & mask;
}

static inline bool IsBitOn(u32 value, u32 pos) {
    if (value & (1 << pos)) {
        return true;
    }
    return false;
}

static __forceinline void SetStageColor(const Material *mat, u32 stage, Drawer *d, u32 idx) {
    const ColorRgba color = mat->m_colors[idx];
    sub_main_0032A114(d, stage, &color);
}

// One stage: how it combines, its three sources and their operands (rgb and alpha), no scaling.
static __forceinline void SetStage(Drawer *d, u32 stage, u32 combine, u32 srcA, u32 srcB, u32 srcC, u32 opRgb, u32 opAlpha) {
    sub_main_0032A25C(d, stage, combine);
    sub_main_0032A358(d, stage, combine);
    sub_main_0032A068(d, stage, srcA, srcB, srcC);
    sub_main_0032A0CC(d, stage, srcA, srcB, srcC);
    sub_main_0032A274(d, stage, opRgb, 0, 0);
    sub_main_0032A370(d, stage, opAlpha, 0, 0);
    sub_main_0032A0B0(d, stage, 0);
    sub_main_0032A2BC(d, stage, 0);
}

static __forceinline void SetBlendOp(const BlendMode &blend) {
    if (blend.blendOp == 0) {
        {
            s32 arg1_0 = 0xBE2;
            sub_main_005097B8(arg1_0);
        }
        return;
    }
    sub_main_0050BEBC(0xBE2);
    sub_main_0050A9C0(data_005A3EA0[blend.srcFactor], data_005A3EC0[blend.dstFactor]);
    sub_main_0050A840(data_005A3E90[blend.blendOp]);
}

void Material::Slot28(Drawer *drawer, u32 alpha, u32 clearVertexColor) {
    Drawer *d = drawer->m_state;
    Drawer * d_self = d;
    s32 kept = 1;
    if (!(m_flags4D & 2)) {
        sub_main_00141FC8(d->m_program);
        const f32 scale = 1.0f / 255.0f;
        if (clearVertexColor) {
            sub_main_0050C0FC(d->m_1B8, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        f32 k_2 = 255.0f;
        sub_main_0050C0FC(d->m_colorScale, scale, scale, scale, scale / k_2 * alpha);
        if (m_memNum.texCoordGen) {
            u32 n = m_memNum.texCoordGen;
            u32 i = 0;
            for (; i < n; ++i) {
                d->m_texGenSource[i] = GetTexCoordGenAry()[i].source;
            }
            for (; i < 3; ++i) {
                d->m_texGenSource[i] = -1;
            }
        }
    }
    if (!(m_memNum.texSrt)) {
    } else {
        const u32 n = Min(Min(m_memNum.texSrt, m_memNum.texMap), 3);
        for (u32 i = 0; i < n; ++i) {
            f32 mtx[6];
            sub_main_00320944(mtx, &GetTexSrtAry()[i], &GetTexMapAry()[i]);
            const s32 location = d->m_texMtx[i];
            sub_main_0050C0FC(location, mtx[0], mtx[1], 0.0f, mtx[2]);
            sub_main_0050C0FC(location + 1, mtx[3], mtx[4], 0.0f, mtx[5]);
        }
    }
    if (m_memNum.texMap) {
        u32 n = m_memNum.texMap;
        u32 i = 0;
        for (; i < n; ++i) {
            const TexMap &map = GetTexMapAry()[i];
            sub_main_0050A824(0x84C0 + i);
            sub_main_00140A38(0xDE1, map.m_address);
            sub_main_0032A3B8(d, i, 0xDE1);
            sub_main_00157C28(0xDE1, 0x2802, data_005A3E84[map.m_wrapS]);
            sub_main_00157C28(0xDE1, 0x2803, data_005A3E84[map.m_wrapT]);
            sub_main_0032A228(d, map.m_minFilter);
            sub_main_0032A20C(d, map.m_magFilter);
            if (i == 0) {
                const f32 &k = 0.0f;
                sub_main_0050C0FC(d->m_texelSize, 1.0f / map.m_width, 1.0f / map.m_height, k, 0.0f);
            }
            sub_main_00157C10(0xDE1, 0x8501, 0.0f);
            sub_main_00157C28(0xDE1, 0x813A, -1000);
        }
        for (; i < 4; ++i) {
            sub_main_0032A3B8(d, i, 0);
        }
    }
    if (!(m_flags4D & 2)) {
        const ColorRgba buffer = m_colors[0];
        sub_main_0032A2D8(d, &buffer);
        u32 stage = 0;
        if (m_memNum.tevStage) {
            d->m_isDefaultTev = 0;
            d->m_defaultTexNum = 0;
            if (stage < Min(m_memNum.tevStage, 0xC)) {
                do {
                    const TevStage &tev = GetTevStageAry()[stage];
                    sub_main_0032A25C(d, stage, GetBits(tev.color, 24, 4));
                    sub_main_0032A358(d, stage, GetBits(tev.alpha, 24, 4));
                    sub_main_0032A068(d, stage, tev.color & 0xF, GetBits(tev.color, 4, 4), GetBits(tev.color, 8, 4));
                    sub_main_0032A0CC(d, stage, tev.alpha & 0xF, GetBits(tev.alpha, 4, 4), GetBits(tev.alpha, 8, 4));
                    u32 r_ = sub_main_0032A274(d, stage, GetBits(tev.color, 12, 4), GetBits(tev.color, 16, 4), GetBits(tev.color, 20, 4));
                    sub_main_0032A370(d, stage, r_, GetBits(tev.alpha, 16, 4), GetBits(tev.alpha, 20, 4));
                    sub_main_0032A0B0(d, stage, GetBits(tev.color, 28, 2));
                    sub_main_0032A2BC(d, stage, GetBits(tev.alpha, 28, 2));
                    const ColorRgba rgb = m_colors[tev.konst & 0xF];
                    const ColorRgba a = m_colors[(tev.konst & 0xF0) >> 4];
                    sub_main_0032A190(d, stage, &rgb, &a);
                    if (stage - 1 <= 3) {
                        sub_main_0032A328(d_self, stage, IsBitOn(tev.color, 30), IsBitOn(tev.alpha, 30));
                    }
                    ++stage;
                } while (stage < Min(m_memNum.tevStage, 6));
            }
        } else {
            const bool changed = !(d->m_isDefaultTev && d->m_defaultTexNum == m_memNum.texMap);
            d->m_isDefaultTev = 1;
            d->m_defaultTexNum = m_memNum.texMap;
            switch (((const s32) (m_memNum.texMap))) {
            case 0:
                SetStageColor(this, stage, d, 1);
                if (changed) {
                    SetStage(d, stage, 1, 4, 5, 5, 0, 0);
                }
                stage = 1;
                break;
            case 1:
                if (changed) {
                    SetStage(d, 0, 0, 0, 0, 0, 0, 0);
                }
                ++stage;
                SetStageColor(this, stage, d, 1);
                if (changed) {
                    SetStage(d, stage, 4, 4, 7, 6, 0, 0);
                    ++stage;
                    SetStage(d, stage, 1, 5, 6, 6, 0, 0);
                }
                stage = 3;
                break;
            case 2:
                const s32 &k_3 = 0;
                const s32 &k_4 = 6;
                SetStageColor(this, k_3, d, k_4);
                if (changed) {
                    s32 kept_2 = 0;
                    SetStage(d, 0, 1, 4, 0, 4, 2, kept_2);
                }
                ++stage;
                SetStageColor(this, stage, d, 6);
                if (changed) {
                    SetStage(d, stage, 7, 4, 1, 6, 3, 1);
                    sub_main_0032A328(d, stage, false, false);
                }
                ++stage;
                SetStageColor(this, stage, d, 1);
                if (changed) {
                    SetStage(d, stage, 4, 4, 7, 6, 0, 0);
                    ++stage;
                    SetStage(d, stage, 1, 5, 6, 6, 0, 0);
                }
                stage = 4;
                break;
            case 3:
                SetStageColor(this, 0, d, 6);
                if (changed) {
                    SetStage(d, 0, 1, 4, 0, 4, 2, 0);
                }
                ++stage;
                SetStageColor(this, stage, d, 6);
                if (changed) {
                    SetStage(d, stage, 7, 4, 1, 6, 8, 6);
                    sub_main_0032A328(d, stage, false, false);
                }
                ++stage;
                SetStageColor(this, stage, d, 6);
                if (changed) {
                    SetStage(d, stage, 7, 4, 2, 6, 6, 4);
                    sub_main_0032A328(d, stage, false, false);
                }
                ++stage;
                SetStageColor(this, stage, d, 1);
                if (changed) {
                    SetStage(d, stage, 4, 4, 7, 6, 0, 0);
                    ++stage;
                    SetStage(d, stage, 1, 5, 6, 6, 0, 0);
                }
                stage = 5;
                break;
            }
        }
        const u32 usedStages = d->m_tevStageNum;
        d->m_tevStageNum = stage;
        for (; stage < usedStages; ++stage) {
            SetStage(d, stage, 0, 6, 6, kept, 0, 0);
        }
    }
    if (m_cap.alphaCompare) {
        const AlphaCompare *compare = GetAlphaComparePtr();
        sub_main_00141FA4(d, 1);
        sub_main_0050C0A0(d, compare->ref);
        sub_main_0032A248(d, compare->func);
    } else {
        sub_main_00141FA4(d, 1);
        sub_main_0050C0A0(d, 0.0f);
        sub_main_0032A248(d, 6);
    }
    if (!(m_flags4D & 2)) {
        if (m_cap.blendMode) {
            const BlendMode *blend = GetBlendModePtr();
            SetBlendOp(*blend);
            if (blend->logicOp) {
                sub_main_0050BEBC(0xBF2);
                sub_main_0050BF64(data_005A3EE0[blend->logicOp]);
            } else {
                sub_main_005097B8(0xBF2);
            }
        } else {
            sub_main_0050BEBC(0xBE2);
            sub_main_0050A9C0(0x302, 0x303);
            sub_main_005097B8(0xBF2);
        }
    }
}

}  // namespace lyt
}  // namespace nw
