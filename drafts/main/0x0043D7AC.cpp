//! 0x0043D7AC sub_main_0043D7AC
#include "Unk_Record0043D7AC.h"
#include <string.h>
extern "C" void sub_main_0057412C(Unk_ByteVector0043D7AC *, const u8 *const *, const u8 *const *);
extern "C" void sub_main_00160F18(void *);
extern "C" bool sub_main_0043D7AC(Unk_Record0043D7AC *p, void *dst)
{
    Unk_Record0043D7AC * p_l = p;
    bool ok = false;
    {
        Unk_ByteVector0043D7AC v = { 0, 0, 0 };
        const u8 *begin;
        const u8 *end = p_l->m_1C;
        begin = p_l->m_18;
        sub_main_0057412C(&v, &begin, &end);
        void * dst_in = dst;
        if (static_cast<u32>(v.m_end - v.m_begin) >= 0x98) {
            s32 val = 0x98;
            memcpy(dst_in, v.m_begin, val);
            ok = true;
        }
        sub_main_00160F18(v.m_begin);
    }
    return ok;
}
