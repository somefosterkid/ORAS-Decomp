#include "DllField/Unk_FieldScript.h"
#include "proto/sub_001E7680.h"

Unk_FSSys* sub_003FE92C();
#include "proto/sub_0014E380.h"
void* sub_0012BCA4(s32 id);
void sub_003FC3B4(void* obj, u16 a, u16 b);
void sub_003FC1D8(void* obj, u16 a, u16 b);
u32 sub_00462C20(Unk_FSPart* p, u32 v);
void sub_00462C40(Unk_FSPart* p, u32 v);
void sub_00462C88(Unk_FSPart* p, u32 v);
void sub_00462CA4(Unk_FSPart* p, u32 v);
u32 sub_004EA018(Unk_FSPart* p, u16 v);
void sub_0046704C(Unk_FSPart* p, u8 v);
u32 sub_004636EC(Unk_FSPart* p, u16 v);
u32 sub_00465894(Unk_FSPart* p, u8 v);
u32 sub_00176540(Unk_FSPart* p, u8 v);
void f_DllField_0009FBCC(Unk_FSDev100* obj, s16 v);
u32 sub_004535AC(u16 a, s8 b, void* heap);
void sub_00478B60(u16 a, u16 b, u16 c, u16 d);
void sub_00454004(void* heap, u16 id, Unk_FSRec18* out);
Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void sub_003F6800(Unk_FSPart* p, void* heap);

//! DllField:0x0004BB68 f_DllField_0004BB68
u32 f_DllField_0004BB68(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    u16 bCopy = b;
    u16 aCopy = a;
    sub_003FC3B4(sub_003FE92C()->m_obj10, aCopy, bCopy);
    return 0;
}

//! DllField:0x0004D990 f_DllField_0004D990
u32 f_DllField_0004D990(void* self, u32* args)
{
    u16 b ;
    u16 a = args[1];
    b = args[2];
    sub_003FC1D8(sub_003FE92C()->m_obj10, a, b);
    return 0;
}

//! DllField:0x0004BDE4 f_DllField_0004BDE4
u32 f_DllField_0004BDE4(void* self, u32* args)
{
    return sub_00462C20(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, args[1]);
}

//! DllField:0x0004C0E0 f_DllField_0004C0E0
u32 f_DllField_0004C0E0(void* self, u32* args)
{
    u16 v = args[1];
    return sub_004EA018(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, v);
}

//! DllField:0x0004CE0C f_DllField_0004CE0C
u32 f_DllField_0004CE0C(void* self, u32* args)
{
    u32 v = args[1];
    sub_00462C40(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, v);
    return 0;
}

//! DllField:0x0004CE60 f_DllField_0004CE60
u32 f_DllField_0004CE60(void* self, u32* args)
{
    u32 v = args[1];
    sub_00462C88(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, v);
    return 0;
}

//! DllField:0x0004CE90 f_DllField_0004CE90
u32 f_DllField_0004CE90(void* self, u32* args)
{
    u32 v = args[1];
    sub_00462CA4(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, v);
    return 0;
}

//! DllField:0x0004D2D4 f_DllField_0004D2D4
u32 f_DllField_0004D2D4(void* self, u32* args)
{
    u32 v = args[1];
    sub_0046704C(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_partEF0, v);
    return 0;
}

//! DllField:0x0004F8A0 f_DllField_0004F8A0
u32 f_DllField_0004F8A0(void* self, u32* args)
{
    u16 v = args[1];
    return sub_004636EC(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part2D4, v);
}

//! DllField:0x0004F4FC f_DllField_0004F4FC
u32 f_DllField_0004F4FC(void* self, u32* args)
{
    return sub_00465894(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part197D8, args[1]);
}

//! DllField:0x0005179C f_DllField_0005179C
u32 f_DllField_0005179C(void* self, u32* args)
{
    return sub_00176540(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part1C8D4, args[1]);
}

//! DllField:0x000505B8 f_DllField_000505B8
u32 f_DllField_000505B8(void* self, u32* args)
{
    s16 v = args[1];
    Unk_FSDev100* o = sub_003FE92C()->m_sys0C->m_dev48->m_obj100;
    f_DllField_0009FBCC(o, v);
    return 0;
}

//! DllField:0x000554D8 f_DllField_000554D8
u32 f_DllField_000554D8(void* self, u32* args)
{
    u32 * argsCopy = args;
    u16 a = argsCopy[1];
    s8 b = args[2];
    return sub_004535AC(a, b, sub_0012BCA4(8));
}

//! DllField:0x0004C448 f_DllField_0004C448
u32 f_DllField_0004C448(void* self, u32* args)
{
    sub_00478B60(args[1], args[2], args[3], args[4]);
    return 0;
}

//! DllField:0x0004D014 f_DllField_0004D014
u32 f_DllField_0004D014(void* self, u32* args)
{
    u16 id = args[1];
    Unk_FSRec18 rec;
    sub_00454004(sub_0012BCA4(8), id, &rec);
    return rec.m_h16;
}

//! DllField:0x0004FA88 f_DllField_0004FA88
u32 f_DllField_0004FA88(void* self, u32* args)
{
    u16 id = args[1];
    Unk_FSRec18 rec;
    sub_00454004(sub_0012BCA4(8), id, &rec);
    return rec.m_b6;
}

//! DllField:0x000534F8 f_DllField_000534F8
u32 f_DllField_000534F8(void* self, u32* args)
{
    Unk_FSSys2* s = sub_003FE92C()->m_sys0C;
    void* heap = sub_0012BCA4(9);
    sub_003F6800(f_DllField_0008C078(s->m_dev48), heap);
    return 0;
}

//! DllField:0x00054108 f_DllField_00054108
u32 f_DllField_00054108(void* self, u32* args)
{
    Unk_FSBuf* b = &sub_003FE92C()->m_obj1C->m_buf88;
    if (b->m_p18) {
        delete b->m_p18;
        b->m_p18 = 0;
    }
    return 0;
}

//! DllField:0x000553D4 f_DllField_000553D4
u32 f_DllField_000553D4(void* self, u32* args)
{
    u32 v = args[1];
    Unk_FSObj1C* o = static_cast<Unk_FSSysB*>(sub_0014E380())->m_obj1C;
    Unk_FSObj1C * oCopy = o;
    sub_001E7680(oCopy, v, sub_0012BCA4(8));
    return 0;
}
