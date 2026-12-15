#include "DllField/Unk_Field36.h"
#include "DllField/FieldScriptArgs.h"


struct FieldCmdCHold24 { u8 m_pad0[0x24]; void* m_24; };
struct FieldCmdCVm { u8 m_pad0[0x1C]; FieldCmdCHold24* m_1c; };
struct FieldCmdCSelf { u8 m_pad0[0x48]; struct FieldCmdCObj19C* m_48; };
struct FieldCmdCObj19C { u8 m_pad0[0x19C]; void* m_19c; };

extern void sub_0044E2D0(void* o, u32 a, f32 f);
extern Unk_F36Sys* sub_0014E380();
extern u32 sub_0012BCA4(u32 a);
extern u32 sub_004A7114(void* o, u32 a, u32 b);
extern void sub_004500C0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void f_DllField_0007E630(void* p);
extern void sub_003FB710(void* o, u32 a);
extern void sub_0044D560(void* o, u32 a, u32 b);

//! DllField:0x000585A4 f_DllField_000585A4
u32 f_DllField_000585A4(FieldCmdCVm* vm, const FieldScriptArgs* args)
{
    void* o;
    u32 v = args->m_word[1];
    o = sub_0014E380()->m_obj1C;
    return sub_004A7114(o, v, sub_0012BCA4(8));
}

//! DllField:0x0005890C f_DllField_0005890C
u32 f_DllField_0005890C(FieldCmdCSelf* self, const FieldScriptArgs* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    FieldCmdCSelf* self_t = self;
    FieldCmdCObj19C* o = self_t->m_48;
    if (o)
        f_DllField_0007E630(o->m_19c);
    sub_003FB710(s->m_obj1C, 1);
    return 1;
}

