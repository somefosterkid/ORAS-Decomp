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

//! DllField:0x00095FE4 Unk_DllField_vtable_0010A6D8::vf4
void Unk_DllField_vtable_0010A6D8::vf4() {
    if (vf3()) {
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
        u32 v = owner->m_4c;
        u32 y = v / 10000;
        u32 m = (v % 10000) / 100;
        u32 d = v % 100;
        sub_0046F8A0(obj, h, y, m, d);
        Unk_PostmanPokeObj* p = obj;
        if (p != 0) {
            sub_003B6754(((Unk_PostmanHost*)m_8)->m_14, p);
            u8* w = &((Unk_PostmanHost*)m_8)->m_world->m_13648;
            sub_0046713C(w, p);
            sub_00467B5C(w, sub_00153310(p));
            p->v02();
        }
    }
}
