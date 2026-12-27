//! DllField:0x000A7050 sub_DllField_000A7050
#include "types.h"
#include "DllField/FieldSlide.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_0008DBE4.h"
#include "proto/sub_DllField_00000DF0.h"
static inline int G6_fbits(const float &x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }

extern "C" {
s32 sub_DllField_00074F58(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out);
u8 sub_DllField_00074D70(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out);
int sub_DllField_0007468C(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 kind, s32 a);
void sub_DllField_000A3904(FieldSlide *self, const FieldSlideHit *in);
u32 sub_DllField_00000C30(void *model);
u32 sub_DllField_00075C1C(const FieldSlideHit *in, void *model);
void sub_DllField_00000C60(void *model);
}

static inline void SetSteps(FieldSlideStep s, FieldSlideResolve r) {
    data_DllField_00141690.m_2c = r;
    data_DllField_00141690.m_34 = s;
}

static inline s32 Max32(s32 a, s32 b) {
    return a > b ? a : b;
}
static inline f32 SlideLength(const FieldSlide *self) {
    if (self->m_9a >= 8)
        return 4.5f;
    s32 n = self->m_9a;
    s32 zero = 0;
    if (n <= zero)
        n = zero;
    f32 rate = (f32)n * 0.125f;
    f32 fall = rate * 2.0f;
    f32 len = 20.5f;
    len -= fall;
    return len;
}

static inline s32 SlideProbed(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    FieldSlideHit * out_in = out;
    u8 kind = sub_DllField_00074D70(self, in, out);
    FieldSlide * self_in = self;
    SetSteps(self_in->m_24 ? ((const FieldSlideConst *) (&data_DllField_000F1000))->m_90 : ((const FieldSlideConst *) (&data_DllField_000F1000))->m_88, ((const FieldSlideConst *) (&data_DllField_000F1000))->m_38);
    return sub_DllField_0007468C(self_in, in, out_in, kind, 1);
}

static inline s32 Step1(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    if (in->m_0 == 9)
        return 0;
    return sub_DllField_00074F58(self, in, out);
}

extern "C" s32 sub_DllField_000A7050(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out) {
    FieldSlide * self_l = self;
    FieldSlide * h0 = self_l;
    s32 result = 0;
    switch (self_l->m_14) {
    case 0:
        result = Step1(self_l, in, out);
        break;
    case 1:
        result = sub_DllField_00074F58(self_l, in, out);
        break;
    case 2:
        {
            result = SlideProbed(self_l, in, out);
            break;
        }
    case 3:
        FieldSlide * h1 = self_l;
        const FieldSlideHit * h2 = in;
        {
            FieldSlideHit * out_c = out;
            u32 before = sub_DllField_00000C30(self_l->m_c);
            u32 now = sub_DllField_00075C1C(in, self_l->m_c);
            if (now != 9 && now != before) {
                sub_DllField_00000C60(h1->m_c);
                const FieldSlideHit* a_97 = h2;
                result = sub_DllField_00074F58(h0, a_97, out_c);
            } else {
                if (!sub_DllField_00000DF0(self_l->m_c)) {
                    break;
                }
                const FieldSlideHit* a_97 = h2;
                result = sub_DllField_00074F58(h0, a_97, out_c);
            }
            break;
        }
    }
    if (result == 3) {
        sub_DllField_000A3904(self_l, in);
        if (in->m_1 == 2 || in->m_1 == 3) {
            self_l->m_9a++;
        } else {
            int const &c0 = 0;
            self_l->m_9a = c0;
        }
        f32 len = SlideLength(self_l);
        self_l->m_34->m_100->m_aa0->m_f8 = G6_fbits(len);
    } else {
        if (self_l->m_9d) {
            FieldMgrAA0 *p = self_l->m_34->m_100->m_aa0;
            if (p->m_f4) {
                int const &c1 = 0;
                p->m_f4 = c1;
            }
            int const &c2 = 0;
            self_l->m_9d = c2;
        }
        if (in->m_0 == 9) {
            sub_DllField_0008DBE4(self_l);
        }
    }
    return result;
}
