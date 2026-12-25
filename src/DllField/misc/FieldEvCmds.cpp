#include "DllField/FieldEvActor.h"

//! DllField:0x000DD750 f_DllField_000DD750
void f_DllField_000DD750(u32, FieldCmdValueOut* c)
{
    FieldCmdValueOut* p = c;
    FieldEvGameSys* g = p->m_00;
    sub_004E3F90(g);
    p->m_10 = f_DllField_00090648(g->m_8b4->m_36c0, 0x1b, g);
}

//! DllField:0x000DD7B8 f_DllField_000DD7B8
void f_DllField_000DD7B8(u32, FieldCmdValueOut* c)
{
    FieldCmdValueOut* p = c;
    FieldEvGameSys* g = p->m_00;
    sub_004E3F90(g);
    p->m_10 = f_DllField_00090648(g->m_8b4->m_36c0, 0x1b, g);
}

// not matched: E0D58/E138C (game does not tail-call f_DllField_00081394)
