//@flags: O2
//! 0x0054BA24 sub_main_0054BA24
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_Dequant.h"

extern "C" const u8* sub_main_0054ADF8(Unk_Dequant* p, f32 t);

static __forceinline f32 Value1(const u8 *base_1) { return * reinterpret_cast < const f32 * > ( base_1 + 0x10 ); }
static __forceinline f32 Value2(const u8 *rec_1, f32 step_1) { f32 r = ( f32 ) rec_1 [ 0 ] * step_1; return r; }
extern "C" f32 sub_main_0054BA24(Unk_Dequant *arg0, f32 arg_s0) {
    f32 step;
    u32 count;
    f32 lo;
    f32 bias;
    f32 scale;
    f32 hi;
    f32 num;
    f32 den;
    f32 frac;
    f32 v0;
    const u8 *base = reinterpret_cast<const u8 *>(arg0);
    const u8 *rec = sub_main_0054ADF8(arg0, arg_s0);
    step = Value1(base);
    f32 step_s = step;
    count = *reinterpret_cast<const u16 *>(base);
    const u8 *end = base + count * 6 + 0xE;
    lo = Value2(rec, step);
    if (lo == arg_s0 || rec == end) {
        return arg0->m_bias + ((f32) (rec[1] + (rec[2] << 8)) * arg0->m_scale);
    }
    const u8 *next = rec + 6;
    bias = arg0->m_bias;
    scale = arg0->m_scale;
    const f32 one = 1.0f;
    hi = (f32) next[0] * step_s;
    num = arg_s0 - lo;
    den = hi - lo;
    frac = num / den;
    v0 = bias + ((f32) (rec[1] + (rec[2] << 8)) * scale);
    {
        f32 h0 = 1.0f - frac;
        f32 fma0 = v0 * (h0);
        return (fma0) + (((f32) (bias + ((f32) (next[1] + (next[2] << 8)) * scale))) * frac);
    }
}
