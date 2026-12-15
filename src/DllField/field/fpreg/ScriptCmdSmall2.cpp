//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from ScriptCmdSmall2.cpp

#include "DllField/Unk_FieldScript.h"
Unk_FSSys* sub_003FE92C();
void* sub_0012BCA4(s32 id);
Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void* sub_004E3870(void* obj, u16 v);
void sub_0044D560(void* obj, u32 a, u32 b);
void sub_003FC364(void* obj, u16 a, bool b);
void sub_003FC22C(void* obj, u16 a, bool b);
void sub_003D4284(Unk_FSPart* p, u16 v);
void sub_00462824(Unk_FSPart* p, u16 v);
void sub_00462938(Unk_FSPart* p, u16 v);
void sub_003CCCE0(void* obj, u16 a, u16 b);
void sub_0044D24C(void* obj, u8 a, u8 b);
void sub_0044EA54(void* obj, u8 a, u8 b);
void sub_00402A28(void* obj, u16 a, u8 b);
void sub_0046210C(Unk_FSPart* p, u16 a, u16 b);
u32 sub_004EA314(Unk_FSPart* p, u16 a, void* heap);
u32 sub_004EA578(Unk_FSPart* p, u16 a, u16 b, void* heap);
u32 sub_00463750(Unk_FSPart* p, u16 a, u16 b, void* heap);
u32 sub_004637CC(Unk_FSPart* p, u16 a, u16 b, void* heap);
void sub_004792D0(void* obj, u8 a, u8 b, u32 c, u32 d);
void sub_003F4C54(void* obj, u16 v);
void sub_003F4C5C(void* obj, u16 v);
void sub_003F4C64(void* obj, u16 v);
void sub_003F1560(void* obj, u8 v);
void sub_003F8454(void* obj, u8 v);

//! DllField:0x0004BAB8 f_DllField_0004BAB8
u32 f_DllField_0004BAB8(void* self, u32* args)
{
    u16 a = args[1];
    Unk_FSWorldRef* r = sub_003FE92C()->m_sys0C->m_ref1C;
    void* h = sub_0012BCA4(8);
    return sub_004EA314(&r->m_world->m_part2D4, a, h);
}

//! DllField:0x0004C34C f_DllField_0004C34C
u32 f_DllField_0004C34C(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), a);
    if (p)
        sub_003F4C54(p, b);
    return 0;
}

//! DllField:0x0004C3C4 f_DllField_0004C3C4
u32 f_DllField_0004C3C4(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), a);
    if (p)
        sub_003F4C64(p, b);
    return 0;
}
