#include "DllField/Unk_FieldScript.h"
#include "DllField/FieldScriptArgs.h"
struct Unk_F36Sys3;
Unk_FSSys* sub_003FE92C();
bool sub_004E46F0(void* obj, u16 id);
void sub_00400DA0(void* obj, u16 id);
void sub_00405D9C(void* obj);

void sub_001E30B8(Unk_F36Sys3* obj, bool a, bool b);
void sub_003FCAF8(void* obj, u16 a, u16 b, bool c);
int f_DllField_00000330(int a, int b, int c);

// unmatched (r4/r5 order; local decl order tried): DllField:0x000950B4 f_DllField_000950B4
u32 f_DllField_000950B4(void* self, u32* args)
{
    bool b;
    bool a;
    a = args[1] != 0;
    b = args[2] != 0;
    sub_001E30B8(sub_003FE92C()->m_sys0C->m_obj64, a, b);
    return 0;
}

// unmatched (r4-r6 order; all decl perms tried): DllField:0x000962BC f_DllField_000962BC
u32 f_DllField_000962BC(void* self, u32* args)
{
    u16 b;
    bool c;
    u16 a;
    a = args[1];
    b = args[2];
    c = args[3] != 0;
    sub_003FCAF8(sub_003FE92C()->m_obj14, a, b, c);
    return 0;
}

//! DllField:0x00097CC8 f_DllField_00097CC8
u32 f_DllField_00097CC8(void* self, u32* args)
{
    void* obj;
    u16 a = args[1];
    obj = sub_003FE92C()->m_obj18;
    if (sub_004E46F0(obj, a)) {
        sub_00400DA0(obj, a);
        sub_00405D9C(obj);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

Unk_FSSys* sub_003FE92C();
Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void* sub_004E3870(void* obj, u16 v);
u32 sub_004DBFB8(void* p);
u32 sub_004DBFD0(void* p);

//! DllField:0x0004C838 f_DllField_0004C838
u32 f_DllField_0004C838(void* self, const FieldScriptArgs* args)
{
    u16 a = args->m_word[1];
    void* r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), a);
    u32 v = 9;
    if (r) v = sub_004DBFB8(r);
    return v;
}

//! DllField:0x00053418 f_DllField_00053418
u32 f_DllField_00053418(void* self, const FieldScriptArgs* args)
{
    u16 a = args->m_word[1];
    void* r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), a);
    u32 v = 9;
    if (r) v = sub_004DBFD0(r);
    return v;
}

s32 sub_003D2E48(Unk_FSWorldRef* r, s32 a, u16 b);
u32 sub_00459C40(Unk_FSPart* p, void* heap);
void sub_005062CC(Unk_FSSys* s, void* a, void* cb, u32 b, u32 c);
void sub_00400294(Unk_FSSys* s);
void sub_001E7680(void* obj, u32 v, void* heap);
void* sub_0012BCA4(s32 id);
Unk_FSSys* sub_003FE92C();

//! DllField:0x0004EB2C f_DllField_0004EB2C
u32 f_DllField_0004EB2C(void* self, const FieldScriptArgs* args)
{
    s32 a = args->m_word[1];
    u16 b = args->m_word[2];
    s32 r = sub_003D2E48(sub_003FE92C()->m_sys0C->m_ref1C, a, b);
    if (a != -1) { if (r == -1) r = 0; else r = 1; }
    return r;
}

//! DllField:0x000515B4 f_DllField_000515B4
u32 f_DllField_000515B4(void* self, const FieldScriptArgs* args)
{
    Unk_FSWorldRef* ref = sub_003FE92C()->m_sys0C->m_ref1C;
    return sub_00459C40(&ref->m_world->m_part2F798, sub_0012BCA4(8)) == 0;
}

// unmatched (this/arg register swap r4<->r6 in the game): 0004C1A0, 00051458, 0005149C (sub_004EA578/463750/4637CC on part2D4)

u16* sub_0011FBB8(Unk_FSPart* p, u32 id);
void sub_00460E14(Unk_FSPart* p, u32 v);

//! DllField:0x0004FEE8 f_DllField_0004FEE8
u32 f_DllField_0004FEE8(void* self, const FieldScriptArgs* args)
{
    Unk_FSWorldRef* ref = sub_003FE92C()->m_sys0C->m_ref1C;
    u16* v = sub_0011FBB8(&ref->m_world->m_part13140, 0x4045);
    sub_00460E14(&ref->m_world->m_part27ED8, *v);
    return 0;
}

u8* sub_0045BD74(Unk_FSBitTable* t, u32 size);
void sub_00463F0C(Unk_FSPart* p, u32 i, u32 a, u32 b);

//! DllField:0x00056E24 f_DllField_00056E24
u32 f_DllField_00056E24(void* self, const FieldScriptArgs* args)
{
    u32 id = args->m_word[1];
    Unk_FSBitTable* t = &sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_table12EC;
    u8* bits = sub_0045BD74(t, t->m_size);
    bits[id >> 3] |= 1 << (id & 7);
    return 0;
}

//! DllField:0x00056020 f_DllField_00056020
u32 f_DllField_00056020(void* self, const FieldScriptArgs* args)
{
    Unk_FSWorldRef* ref = sub_003FE92C()->m_sys0C->m_ref1C;
    for (u32 i = 0; i < 10; i++)
        sub_00463F0C(&ref->m_world->m_part1FFF8, i, 0, 0);
    return 1;
}
// unmatched: 0004B8E4 (word load scheduled before the last sub_003FE92C call)
