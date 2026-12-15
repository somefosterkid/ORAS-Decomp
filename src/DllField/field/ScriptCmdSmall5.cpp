#include "DllField/Unk_FieldScript.h"

Unk_FSSys* sub_003FE92C();
void sub_004798F0(void* obj);
s32 sub_004EDD30(Unk_FSPart* p);

// unmatched (nop in the epilogue): DllField:0x000A0140 f_DllField_000A0140
void f_DllField_000A0140()
{
    sub_004798F0(sub_003FE92C()->m_sys0C->m_dev48->m_obj100->m_objBC0);
}

//! DllField:0x000961A0 f_DllField_000961A0
u32 f_DllField_000961A0()
{
    Unk_FSPartFlags* p = &sub_003FE92C()->m_sys0C->m_dev48->m_obj100->m_aa0->m_part1A4;
    if (!p->m_b62 && !p->m_b64)
        return 1;
    return sub_004EDD30(p) != 0;
}
