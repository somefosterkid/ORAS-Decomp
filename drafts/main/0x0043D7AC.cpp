//! 0x0043D7AC sub_main_0043D7AC
#include "Unk_Record0043D7AC.h"
#include <string.h>
extern "C" void sub_main_0057412C(Unk_ByteVector0043D7AC *, const u8 *const *, const u8 *const *);
extern "C" void sub_main_00160F18(void *);
extern "C" bool sub_main_0043D7AC(Unk_Record0043D7AC *p, void *dst)
{
    bool ok = false;
    Unk_Record0043D7AC * h1 = p;
    s32 h2 = 0x98;
    {
        Unk_ByteVector0043D7AC v = { 0, 0, 0 };
        const u8 *begin;
        const u8 *end = h1->m_1C;
        Unk_Record0043D7AC * h3 = h1;
        begin = h3->m_18;
        sub_main_0057412C(&v, &begin, &end);
        void * dst_in = dst;
        u8 * h0 = v.m_end;
        if (static_cast<u32>(h0 - v.m_begin) >= h2) {
            bool val = h2;
            memcpy(dst_in, v.m_begin, (s8)val);
            ok = true;
        }
        sub_main_00160F18(v.m_begin);
    }
    return ok;
}
