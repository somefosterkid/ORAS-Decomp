#include "DllField/Unk_DllField_vtable_0010A6D8.h"
#include "proto/sub_004E8E80.h"
#include "proto/sub_004E8DC8.h"
#include "proto/sub_0046F8A0.h"
#include "proto/sub_00467B5C.h"
#include "proto/sub_0046713C.h"
#include "proto/sub_0045FB7C.h"
#include "proto/sub_003B6754.h"
#include "proto/sub_003B35CC.h"
#include "proto/sub_0010D53C.h"
#include "DllField/Unk_PostmanPoke.h"
#include "Unk_ActorState.h"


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
