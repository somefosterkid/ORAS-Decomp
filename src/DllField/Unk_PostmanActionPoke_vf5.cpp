//@flags: fpreg
#include "DllField/Unk_DllField_vtable_0010A6D8.h"
#include "DllField/Unk_PostmanPoke.h"
#include "Unk_ActorState.h"

Unk_PostmanOwner* sub_004E8DC8(u32 a, u32 b);
Unk_PostmanPokeData* sub_004E8E80(u32 a, u32 b);
u32 sub_0010D53C(u32 n);
Unk_PostmanPokeObj* sub_0045FB7C(Unk_PostmanPokeData* d, u32 a, u32 b);
void sub_003B35CC(Unk_PostmanPokeObj* o, u32 a);
void sub_0046F8A0(Unk_PostmanPokeObj* o, u32 a, u32 y, u32 m, u32 d);
void sub_003B6754(void* a, Unk_PostmanPokeObj* o);
void sub_0046713C(void* w, Unk_PostmanPokeObj* o);
void sub_00467B5C(void* w, u32 id);

void sub_00451268(u32 a, u32 b, Unk_PostmanPokeObj* o);
void sub_00450C10(u32 a, u32 b, void* w);

//! DllField:0x000E4FC0 Unk_DllField_vtable_0010A6D8::vf5
u32 Unk_DllField_vtable_0010A6D8::vf5(u32 a1) {
    Unk_PostmanOwner* owner = sub_004E8DC8(m_c, m_10);
    Unk_PostmanPokeData* data = sub_004E8E80(m_c, m_10);
    u32 n = data->m_68;
    if (n == 0) {
        n = sub_0010D53C(100) + 1;
    }
    Unk_PostmanPokeObj* obj = sub_0045FB7C(data, m_4, n);
    sub_003B35CC(obj, 1);
    u16 h = data->m_3e;
    if (data->m_69 != 0) {
        h = data->m_3c;
    }
    u32 y = (owner->m_4c) / 10000;
    u32 m = ((owner->m_4c) % 10000) / 100;
    u32 d = (owner->m_4c) % 100;
    sub_0046F8A0(obj, h, y, m, d);
    Unk_PostmanPokeObj* p = obj;
    u32 ret = 5;
    if (p != 0) {
        if (sub_004E8E80(m_c, m_10)->m_69 != 0) {
            ret = 11;
        } else {
            sub_00451268(a1, 1, p);
        }
        p->v02();
    }
    sub_00450C10(a1, 0, &((Unk_PostmanHost*)m_8)->m_world->m_129a0);
    return ret;
}
