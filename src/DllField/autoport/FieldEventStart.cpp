#include "types.h"
#include "DllField/FieldEventState.h"

extern "C" void sub_DllField_00001D30(void *obj, u32 v);
extern "C" void sub_DllField_00001D50(void *obj, u32 v);
extern "C" void sub_DllField_00001D68(void *obj, u32 v);
extern "C" void sub_DllField_00001F00(void *obj, u32 v);
extern "C" void sub_DllField_00002138(void *obj);
extern "C" u32 sub_DllField_00000CD0(u32 id);
extern "C" void sub_DllField_0008212C(FieldEventState *s, u32 id, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllField_00081BE4(FieldEventState *s, u32 id, u32 a, u32 b, u32 c);

//! DllField:0x00048204 sub_DllField_00048204
extern "C" u32 sub_DllField_00048204(FieldEventState *s)
{
    sub_DllField_00001F00(s->m_unk00, 0xe8);
    sub_DllField_0008212C(s, s->m_unk0a, 4, 0, 0, 1);
    return 1;
}

//! DllField:0x0004A598 sub_DllField_0004A598
extern "C" u32 sub_DllField_0004A598(FieldEventState *s)
{
    sub_DllField_00001F00(s->m_unk00, 0xb3);
    sub_DllField_0008212C(s, s->m_unk0a, 4, 0, 0, 1);
    return 1;
}

//! DllField:0x00046E8C sub_DllField_00046E8C
extern "C" u32 sub_DllField_00046E8C(FieldEventState *s)
{
    sub_DllField_00001F00(s->m_unk00, 0);
    u32 v = sub_DllField_00000CD0(s->m_unk0a);
    sub_DllField_00001D50(s->m_unk00, v);
    sub_DllField_0008212C(s, s->m_unk0a, 7, 0, 0, 0);
    return 1;
}

//! DllField:0x0004A208 sub_DllField_0004A208
extern "C" u32 sub_DllField_0004A208(FieldEventState *s)
{
    sub_DllField_00001F00(s->m_unk00, 0);
    u32 v = sub_DllField_00000CD0(s->m_unk0a);
    sub_DllField_00001D50(s->m_unk00, v);
    sub_DllField_0008212C(s, s->m_unk0a, 4, 0, 0, 0);
    return 1;
}

//! DllField:0x0004AA74 sub_DllField_0004AA74
extern "C" u32 sub_DllField_0004AA74(FieldEventState *s)
{
    sub_DllField_00001F00(s->m_unk00, 0);
    u32 v = sub_DllField_00000CD0(s->m_unk0a);
    sub_DllField_00001D50(s->m_unk00, v);
    sub_DllField_0008212C(s, s->m_unk0a, 2, 0, 0, 0);
    return 1;
}

//! DllField:0x000469F8 sub_DllField_000469F8
extern "C" u32 sub_DllField_000469F8(FieldEventState *s)
{
    sub_DllField_00081BE4(s, s->m_unk0a, 2, 1, 0xc);
    sub_DllField_00001F00(s->m_unk00, 0x40);
    sub_DllField_00001D30(s->m_unk00, 0x200000);
    sub_DllField_00002138(s->m_unk00);
    return 1;
}

//! DllField:0x0004A68C sub_DllField_0004A68C
extern "C" u32 sub_DllField_0004A68C(FieldEventState *s)
{
    sub_DllField_00081BE4(s, s->m_unk0a, 2, 1, 0xc);
    sub_DllField_00001F00(s->m_unk00, 0x49);
    sub_DllField_00001D30(s->m_unk00, 0x200000);
    sub_DllField_00002138(s->m_unk00);
    return 1;
}

//! DllField:0x0004A0F0 sub_DllField_0004A0F0
extern "C" u32 sub_DllField_0004A0F0(FieldEventState *s)
{
    sub_DllField_00081BE4(s, s->m_unk0a, 0, 4, 0x28);
    sub_DllField_00001F00(s->m_unk00, 0xfe);
    sub_DllField_00001D68(s->m_unk00, 0x10000);
    sub_DllField_00001D30(s->m_unk00, 4);
    sub_DllField_00001D30(s->m_unk00, 0x1000000);
    return 1;
}
