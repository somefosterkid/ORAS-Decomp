//! DllField:0x0005FD94 sub_DllField_0005FD94 //@flags: O2
#include <string.h>
#include "types.h"
#include "DllField/Unk_FieldScript.h"
extern "C" {
void *sub_DllField_00000278(int);
void sub_DllField_00000D40(Unk_FSPart *, u32);
Unk_FSSys *sub_DllField_00001048(void);
void sub_DllField_00002430(void *, u32, void *);
u32 sub_DllField_00003328(void *, u32);
u32 sub_DllField_00003330(Unk_FSPart *, u32);
void sub_DllField_00003338(Unk_FSPart *, u32, u16);
void sub_DllField_00003340(u32, u32, u32);
}

extern "C" u32 sub_DllField_0005FD94(void *self, u32 *args)
{
    u32 id = (u16)args[1];
    Unk_FSSys2 *s = sub_DllField_00001048()->m_sys0C;
    sub_DllField_00000D40(&s->m_ref1C->m_world->m_part1C8D4, 0xb1);
    u32 item = sub_DllField_00003328(s->m_ref1C->m_obj190, id);
    Unk_FSPart *tbl = &s->m_ref1C->m_world->m_part27ED8;
    sub_DllField_00003338(tbl, item, sub_DllField_00003330(tbl, item) + 1);
    u32 n = sub_DllField_00003330(tbl, item);
    if (n >= 3) {
        void *heap = sub_DllField_00000278(8);
        Unk_FSRec18 rec;
        memset(&rec, 0, sizeof(rec));
        sub_DllField_00002430(heap, id, &rec);
        sub_DllField_00003340(n, rec.m_h2, id);
    }
    return 0;
}
