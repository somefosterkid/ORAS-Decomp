//@flags: fpregO2
//~ 0x0049E990 sub_main_0049E990
#include "types.h"
#include <string.h>
#include "main/Unk_main_0049F564.h"
#include "main/Unk_main_vtable_005E1940.h"

static __forceinline void SetStore(Unk_main_0049F564_Store &out, const Unk_main_005E1940_Source *src) {
    Unk_main_0049F564_Data tmp;
    Unk_main_0049F564_Data *d;
    out.m_key = *src;
    const Unk_main_0049F564_Data *s = src->m_data8;
    if (s != 0) {
        Unk_main_0049F564_Data *data = &out.m_data;  // needed for the match
        switch (src->m_1) {
        case 0: {
            memcpy(&tmp, s, sizeof(tmp));
            d = &out.m_data;
            out.m_data.m_0 = s->m_0;
            out.m_data.m_2 = s->m_2;
            for (s16 i = 0; i < 14; i += 2) {
                d->m_4[i] = s->m_4[i];
                d->m_4[i + 1] = s->m_4[i + 1];
            }
            for (s16 i = 0; i < 6; i += 2) {
                d->m_20[i] = s->m_20[i];
                d->m_2c[i] = s->m_2c[i];
                d->m_20[i + 1] = s->m_20[i + 1];
                d->m_2c[i + 1] = s->m_2c[i + 1];
            }
            break;
        }
        case 1: {
            memcpy(&tmp, s, sizeof(tmp));
            d = &out.m_data;
            out.m_data.m_0 = s->m_0;
            out.m_data.m_2 = s->m_2;
            s16 i = 1;
            out.m_data.m_4[0] = s->m_4[0];
            for (; i < 13; i += 2) {
                d->m_4[i] = s->m_4[i];
                d->m_4[i + 1] = s->m_4[i + 1];
            }
            for (s16 i = 0; i < 6; i += 2) {
                d->m_20[i] = s->m_20[i];
                d->m_2c[i] = s->m_2c[i];
                d->m_20[i + 1] = s->m_20[i + 1];
                d->m_2c[i + 1] = s->m_2c[i + 1];
            }
            break;
        }
        default:
            return;
        }
        d->m_38[0] = s->m_38[0];
        d->m_3c[0] = s->m_3c[0];
        d->m_38[1] = s->m_38[1];
        d->m_3c[1] = s->m_3c[1];
        out.m_key.m_data8 = data;
    }
}

extern "C" void sub_main_0049E990(Unk_main_0049F564_Store *dst, const Unk_main_005E1940_Source *src) {
    SetStore(*dst, src);
}
