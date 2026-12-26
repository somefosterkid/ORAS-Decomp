//@flags: fpreg
//! DllField:0x000E50DC sub_DllField_000E50DC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A6D8.h"
#include "DllField/Unk_PostmanPoke.h"

extern "C" Unk_PostmanOwner *sub_DllField_000037D0(u32 a, u32 b);
extern "C" Unk_PostmanPokeData *sub_DllField_000037D8(u32 a, u32 b);
extern "C" u32 sub_DllField_000037E0(u32 n);
extern "C" Unk_PostmanPokeObj *sub_DllField_000037E8(Unk_PostmanPokeData *d, u32 a, u32 b);
extern "C" void sub_DllField_000037F0(Unk_PostmanPokeObj *o, u32 a);
extern "C" void sub_DllField_000037F8(Unk_PostmanPokeObj *o, u32 a, u32 y, u32 m, u32 d);
extern "C" u32 sub_DllField_00000B40(void *node);
extern "C" s32 sub_DllField_00002600(void *mon);
extern "C" s32 sub_DllField_000025D0(void *mon, s32 a);

extern "C" u32 sub_DllField_000E50DC(Unk_DllField_vtable_0010A6D8 *self) {
    Unk_PostmanOwner *owner = sub_DllField_000037D0(self->m_c, self->m_10);
    Unk_PostmanPokeData *data = sub_DllField_000037D8(self->m_c, self->m_10);
    u32 n = data->m_68;
    if (n == 0) {
        n = sub_DllField_000037E0(100) + 1;
    }
    Unk_PostmanPokeObj *obj = sub_DllField_000037E8(data, self->m_4, n);
    sub_DllField_000037F0(obj, 1);
    u16 h = data->m_3e;
    if (data->m_69 != 0) {
        h = data->m_3c;
    }
    u32 v = owner->m_4c;
    u32 y = v / 10000;
    u32 m = (v % 10000) / 100;
    u32 d = v % 100;
    sub_DllField_000037F8(obj, h, y, m, d);
    Unk_PostmanPokeObj *p = obj;
    if (p != 0) {
        bool hit = (sub_DllField_00000B40(p) - 0x200 - 0xCF == 0 && sub_DllField_00002600(p) != 0 && sub_DllField_000025D0(p, 3) == 0) ? true : false;
        p->v02();
        if (hit) {
            return 5U;
        }
    }
    data = sub_DllField_000037D8(self->m_c, self->m_10);
    return data->m_69 != 0;
}
