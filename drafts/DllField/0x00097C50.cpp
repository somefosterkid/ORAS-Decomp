//@flags: fpreg
//! DllField:0x00097C50 sub_DllField_00097C50
#include "DllField/Unk_FieldScript.h"
#include "proto/sub_0014EA9C.h"
Unk_FSSys* sub_003FE92C();
Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void* sub_004E3870(void* obj, u16 v);
void sub_00400980(void *a, u16 b, void *c, u8 d, u32 e);

extern "C" u32 sub_DllField_00097C50(void *self, u32 *args)
{
    u16 id;
    u16 kind;
    u8 flag;
    Unk_FSSys *s;
    Unk_FSSys2 *s2;
    void *o;
    void *r;
    id = args[1];
    kind = args[2];
    flag = args[3];
    s = sub_003FE92C();
    s2 = s->m_sys0C;
    Unk_FSSys2 * s2_l = s2;
    o = s->m_obj18;
    r = sub_004E3870(f_DllField_0008C078(s2_l->m_dev48), kind);
    if (r == 0) {
        sub_0014EA9C(0, 0, 0);
    } else {
        sub_00400980(o, id, r, flag, 1);
    }
    return 0;
}
