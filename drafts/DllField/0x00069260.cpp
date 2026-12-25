//@flags: fpreg
//! DllField:0x00069260 f_DllField_00069260
#include "types.h"

struct Unk_FieldPartnerSys;
struct Unk_FieldPartnerObj {
    u8 pad_00[0xb7];
    u8 m_b7;
};
struct Unk_FieldPartnerSlot {
    Unk_FieldPartnerObj* m_obj;
    u8 m_state;
    u8 pad_05;
    u16 m_arg;
};
struct Unk_FieldPartnerHost {
    u8 pad_00[4];
    u8* m_4;
    u8* m_8;
    u8 pad_0c[0x198 - 0xc];
    Unk_FieldPartnerSys* m_sys;
    Unk_FieldPartnerSlot m_slots[2];
};

extern "C" u32 sub_DllField_000004F0(u32 a);
extern "C" int sub_DllField_00001350(u32 a, u32 b);
extern "C" int sub_DllField_00003998(Unk_FieldPartnerSys* s, u32 i);
extern "C" int sub_DllField_000039A0(Unk_FieldPartnerSys* s, u32 i);
extern "C" void sub_DllField_000039A8(Unk_FieldPartnerSys* s, u32 a, u32 i, u32 b, u32 c, u32 d);
extern "C" int sub_DllField_000039B0(Unk_FieldPartnerSys* s, u32 i);
extern "C" void sub_DllField_000039B8(Unk_FieldPartnerSys* s, u32 i, Unk_FieldPartnerObj* o, u32 a, u32 b);
extern "C" u32 sub_0010E060(u32 a);
extern "C" int sub_0036E1B4(u32 a, u32 b);
extern "C" int sub_00354F50(Unk_FieldPartnerSys* s, u32 i);
extern "C" int sub_0036DE40(Unk_FieldPartnerSys* s, u32 i);
extern "C" void sub_00354EEC(Unk_FieldPartnerSys* s, u32 a, u32 i, u32 b, u32 c, u32 d);
extern "C" int sub_00346D34(Unk_FieldPartnerSys* s, u32 i);
extern "C" void sub_00354B68(Unk_FieldPartnerSys* s, u32 i, Unk_FieldPartnerObj* o, u32 a, u32 b);

//! DllField:0x00069260 f_DllField_00069260
void f_DllField_00069260(Unk_FieldPartnerHost* h)
{
    u8 k70 = 2;
    for (int i = 0; i < 2; i++) {
        Unk_FieldPartnerSlot* s = &h->m_slots[i];
        u32 st = s->m_state;
        if (st != 0) {
            switch (st) {
            case 1:
                if (!sub_DllField_00001350(sub_DllField_000004F0(*(u32*)(h->m_8 + 0x14)), 0x92)) {
                    continue;
                }
                if (!sub_DllField_00003998(h->m_sys, i) && !sub_DllField_000039A0(h->m_sys, i)) {
                    continue;
                }
                sub_DllField_000039A8(h->m_sys, *(u32*)(h->m_4 + 8), i, 0x92, s->m_arg, 1);
                s->m_state = 2;
                break;
            case 2:
                break;
            default:
                continue;
            }
            if (sub_DllField_000039B0(h->m_sys, i)) {
                sub_DllField_000039B8(h->m_sys, i, s->m_obj, 0, 0);
                s->m_obj->m_b7 = (s->m_obj->m_b7 & 0xfe) | 1;
                s->m_state = 0;
            }
        }
    }
}
