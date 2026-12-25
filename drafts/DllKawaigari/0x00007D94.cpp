//@flags: fpreg
//! DllKawaigari:0x00007D94 sub_DllKawaigari_00007D94
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"

static __forceinline s32 SearchPoints(const Unk_DllKawaigari_GreyImage *img, const Unk_DllKawaigari_ShapeLevel *model,
                                      const Unk_DllKawaigari_Contour *contour, Unk_DllKawaigari_ShapeWork *work,
                                      Unk_DllKawaigari_Contour *found) {
    s32 n = contour->m_count;
    s32 good = 0;
    if (n != model->m_count || n != found->m_count) {
        sub_DllKawaigari_000001C8();
    }
    for (s32 j = 0; j < n; j++) {
        s16 x = (&contour->m_pts->x)[j * 2];
        s16 y = (&contour->m_pts->x)[j * 2 + 1];
        const Unk_DllKawaigari_GreyImage * img_in = img;
        s16 rx = model->m_range[j * 2];
        s16 ry = model->m_range[j * 2 + 1];
        s16 before = model->m_tmpl[j].m_center + rx;
        s16 after = model->m_tmpl[j].m_len - model->m_tmpl[j].m_center - 1 + rx;
        s16 half = ry + (model->m_tmpl[j].m_rows >> 1);
        s32 type = contour->m_links[j].m_type0;
        if (!(model->m_tmpl[j].m_rows & 1) || 1 + (before + after) >= 100 || 1 + half * 2 >= 100) {
            sub_DllKawaigari_000001C8();
        }
        if ((type & 0xf) == 0) {
            s16 nx;
            s16 ny;
            if (sub_DllKawaigari_0000D548(contour, j, &nx, &ny) < 0) {
                s16 *p = &contour->m_pts->x + j * 2;
                p[0] = x;
                p[1] = y;
                continue;
            }
            sub_DllKawaigari_0000E464(img_in, x, y, nx, ny, before, after, &work->m_diffProfile, &work->m_sumProfile);
            s32 best = 0x7fffffff;
            s16 bestI = 0;
            for (s16 i = -rx; i <= rx; i++) {
                s32 s = sub_DllKawaigari_0000C5CC(model, j, i, &work->m_diffProfile, &work->m_sumProfile, work);
                if (i <= 0 ? s <= best : best > s) {
                    bestI = i;
                    best = s;
                }
            }
            s16 *p = &found->m_pts->x + j * 2;
            *p++ = (bestI * nx + (x << 7) + 0x40) >> 7;
            *p = (bestI * ny + (y << 7) + 0x40) >> 7;
            s16 a = bestI < 0 ? -bestI : bestI;
            if (a <= rx / 2) {
                good++;
            }
        } else if ((type & 0xf) == 3) {
            sub_DllKawaigari_0000E66C(img_in, x, y, before, half, &work->m_diffProfile, &work->m_sumProfile);
            s16 bestK = 0;
            s16 bestI = 0;
            s32 best = 0x7fffffff;
            for (s16 k = -ry; k <= ry; k++) {
                for (s16 i = -rx; i <= rx; i++) {
                    s32 s = sub_DllKawaigari_0000C884(model, j, (s16)-i, k, &work->m_diffProfile, &work->m_sumProfile, work);
                    if (i <= 0 && k <= 0 ? s <= best : s < best) {
                        bestK = k;
                        best = s;
                        bestI = i;
                    }
                }
            }
            s16 *p = &found->m_pts->x + j * 2;
            p[0] = x - (bestI << 7);
            p[1] = y - (bestK << 7);
            s16 a = bestI < 0 ? -bestI : bestI;
            s16 b = bestK < 0 ? -bestK : bestK;
            if (a + b <= (ry + rx) >> 1) {
                good++;
            }
        }
    }
    return good;
}

template <typename T>
static __forceinline T *ClearN(T *p, s32 n) {
    for (s32 k = 0; k <= n - 1; k++) {
        *p++ = 0;
    }
    return p;
}

static __forceinline void ProjectShape(const Unk_DllKawaigari_ShapeLevel *model, const Unk_DllKawaigari_Contour *src,
                                       s16 *coeffs, s16 modes, const s16 *limits) {
    s32 count = src->m_count;
    const s16 *p = &src->m_pts->x;
    const s16 *mean = model->m_mean;
    s16 **rows = model->m_analysis;
    if (count != model->m_count || model->m_dim != count * 2 || modes > model->m_dim) {
        sub_DllKawaigari_000001C8();
    }
    s32 k;
    ClearN(data_DllKawaigari_0000A5E0, modes);
    for (s32 i = src->m_count - 1; i >= 0; i--) {
        s32 d = *p++ - *mean++;
        const s16 *row = *rows++;
        for (k = 0; k < modes; k++) {
            data_DllKawaigari_0000A5E0[k] += row[k] * d;
        }
        d = *p++ - *mean++;
        row = *rows++;
        for (k = 0; k < modes; k++) {
            data_DllKawaigari_0000A5E0[k] += row[k] * d;
        }
    }
    for (k = 0; k < modes; k++) {
        coeffs[k] = (data_DllKawaigari_0000A5E0[k] + 0x2000) >> 14;
    }
    s16 *c = coeffs;
    for (k = modes - 1; k >= 0; k--) {
        s16 lim = *limits++;
        s16 v = *c;
        if (v < -lim) {
            v = -lim;
        } else if (v > lim) {
            v = lim;
        }
        *c++ = v;
    }
    ClearN(c, model->m_dim - modes);
}

static __forceinline void BuildShape(const Unk_DllKawaigari_ShapeLevel *model, const s16 *coeffs,
                                     Unk_DllKawaigari_Contour *dst) {
    s32 count = dst->m_count;
    s16 *p = &dst->m_pts->x;
    const s16 *mean = model->m_mean;
    s16 **rows = model->m_synthesis;
    s32 dim = model->m_dim;
    if (count != model->m_count || dim != count * 2) {
        sub_DllKawaigari_000001C8();
    }
    for (s32 i = count - 1; i >= 0; i--) {
        s32 v = *mean++ << 14;
        const s16 *row = *rows++;
        s32 k;
        for (k = 0; k < dim; k++) {
            v += row[k] * coeffs[k];
        }
        *p++ = (v + 0x2000) >> 14;
        v = *mean++ << 14;
        row = *rows++;
        for (k = 0; k < dim; k++) {
            v += row[k] * coeffs[k];
        }
        *p++ = (v + 0x2000) >> 14;
    }
}

static __forceinline void ConstrainShape(const Unk_DllKawaigari_ShapeLevel *model, Unk_DllKawaigari_Contour *found,
                                         Unk_DllKawaigari_Contour *contour, Unk_DllKawaigari_Contour *current,
                                         Unk_DllKawaigari_Similarity *sim, s16 *coeffs, u16 modes, const s16 *limits) {
    s32 n = found->m_count;
    if (n != model->m_count || n != contour->m_count || n != current->m_count) {
        sub_DllKawaigari_000001C8();
    }
    sub_DllKawaigari_00009290(found, current, sim);
    sub_DllKawaigari_0000D860(sim, found, contour);
    ProjectShape(model, contour, coeffs, modes, limits);
    Unk_DllKawaigari_Contour * current_in = current;
    BuildShape(model, coeffs, current_in);
    sub_DllKawaigari_0000DA10(sim, current, contour);
}

extern "C" s32 sub_DllKawaigari_00007D94(const Unk_DllKawaigari_GreyImage *img, const Unk_DllKawaigari_ShapeLevel *model,
                                         Unk_DllKawaigari_Contour *contour, Unk_DllKawaigari_ShapeWork *work) {
    s32 good;
    s32 count = contour->m_count;
    Unk_DllKawaigari_Contour *current = &work->m_current;
    s32 count_in = count;
    s32 k = current->m_count * 2 - 1;
    Unk_DllKawaigari_Contour *found = &work->m_found;
    const s16 *src = model->m_mean;
    s16 *dst = &current->m_pts->x;
    found->m_count = count_in;
    work->m_found.m_links = model->m_links;
    work->m_current.m_count = contour->m_count;
    work->m_current.m_links = model->m_links;
    for (; k >= 0; k--) {
        *dst++ = *src++;
    }
    s32 need = 0;
    s32 iterations = model->m_iterations;
    good = 0;
    for (s32 it = 0; it < iterations; it++) {
        good = SearchPoints(img, model, contour, work, found);
        ConstrainShape(model, &work->m_found, contour, current, &work->m_similarity, work->m_coeffs, model->m_modes[it], model->m_limits[it]);
        const Unk_DllKawaigari_ShapeLevel * model_in = model;
        need = model_in->m_percent[it] * model_in->m_count / 100;
        if (good > need) {
            break;
        }
    }
    return good > need;
}
