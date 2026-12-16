#include "DllField/Unk_DllField_Misc3.h"
#include "DllField/Unk_DllField_Misc7.h"

extern "C" Unk_DllField_Rec22 data_DllField_000F1E24[0x4c];
s32 f_DllField_0008D428(Unk_DllField_FlagArray* a, u32 x);
u32 sub_0048AF80(u32 n);
void sub_0014EA9C(u32 a, u32 b, u32 c);

// not matched (70w, bounds-checked id load + regalloc): DllField:0x0001B95C f_DllField_0001B95C
void f_DllField_0001B95C(Unk_DllField_FlagArray* a, u32 v)
{
    for (u32 i = 0; i < 0x4c; i++) {
        const Unk_DllField_Rec22* r = &data_DllField_000F1E24[i];
        u32 id = 0;
        if ((u16)i >= 0x4c) {
            sub_0014EA9C(0, 0, 0);
        } else {
            id = data_DllField_000F1E24[(u16)i].m_0e;
        }
        s32 k = f_DllField_0008D428(a, id);
        if (k == -1) {
            continue;
        }
        if ((u32)k >= 0x5a) {
            sub_0014EA9C(0, 0, 0);
            continue;
        }
        u8* p = a->m_flags + k;
        if (!p || !(*p & 1)) {
            continue;
        }
        if (r->m_type == 1) {
            if (r->m_06 != v) {
                continue;
            }
        } else if (r->m_type != 3) {
            continue;
        }
        if (sub_0048AF80(100) >= a->m_10) {
            continue;
        }
        k = f_DllField_0008D428(a, id);
        if (k == -1 || (u32)k >= 0x5a) {
            sub_0014EA9C(0, 0, 0);
            continue;
        }
        p = a->m_flags + k;
        if (p) {
            *p |= 2;
        }
    }
}
