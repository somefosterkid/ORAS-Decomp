//@flags: fpregO2
//! 0x0030E12C sub_main_0030E12C
#include "types.h"
#include "Unk_main_vtable_005DD974.h"
#include "main/Unk_main_tex_0030E12C.h"

extern "C" u32 sub_main_00165F5C(Unk_main_tex_00396130 **tex, Unk_main_vtable_005DD974 *heap, s32 a2);
extern "C" void sub_main_0016C00C(Unk_main_texopt_0030E12C *dst, const Unk_main_texopt_0030E12C *src);
extern "C" void sub_main_00310960(Unk_main_texopt_0030E12C *out, Unk_main_tex_00396130 *tex, s32 a2);

static __forceinline Unk_main_tex_00396130 *CastRef(Unk_main_tex_00396130 *t)
{
    if (t != 0 && (~t->m_flags & 0x20000004) != 0) {
        return 0;
    }
    return t;
}

static __forceinline Unk_main_tex_00396130 *GetRef(Unk_main_tex_00396130 *t)
{
    if (t->m_1c == 0) {
        return 0;
    }
    return (Unk_main_tex_00396130 *)((u8 *)&t->m_1c + t->m_1c);
}

static u32 sub_main_0030E12C_body(Unk_main_vtable_005DD974 *heap, Unk_main_tex_00396130 *res, s32 a2, u8 k0) {
    u32 result = k0;
    Unk_main_tex_00396130 *tex = 0;
    s32 a2_in_2 = a2;
    if (res != 0) {
        Unk_main_tex_00396130 * res_in = res;
        Unk_main_tex_00396130 *ref = CastRef(res_in);
        s32 a2_in = a2_in_2;
        if (ref == 0) {
            tex = res_in;
        } else if (GetRef(ref) != 0) {
        } else {
            Unk_main_texopt_0030E12C opt(0, 0);
            Unk_main_texopt_0030E12C made;
            Unk_main_texopt_0030E12C *made_at = &made;
            sub_main_00310960(&made, ref, a2_in);
            Unk_main_texopt_0030E12C * h0 = made_at;
            sub_main_0016C00C(&opt, h0);
            if (!opt.m_4) {
                result |= 0x80000001;
                return result;
            }
            tex = opt.m_0;
        }
        result |= (s8)sub_main_00165F5C(&tex, heap, a2_in);
    }
    return result;
}

extern "C" u8 sub_main_0030E12C(Unk_main_vtable_005DD974 *heap, Unk_main_tex_00396130 *res, s32 a2) {
    return sub_main_0030E12C_body(heap, res, a2, 0);
}
