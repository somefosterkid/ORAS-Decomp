//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000CB69C.cpp
#include "DllField/upstream/f_DllField_000CB69C.h"
extern "C" {
void f_DllField_000002B8(t_DllField_00001220* a0, u32 a1, Unk_DllField_CardText_f_DllField_000CB69C* a2);
void f_DllField_00002C80(t_DllField_00003E10* words, u32 a1, const void* a2);
void f_DllField_00001238(t_DllField_00003E10* words, Unk_DllField_CardText_f_DllField_000CB69C* to, const Unk_DllField_CardText_f_DllField_000CB69C* from);
}
//! DllField:0x000CB69C f_DllField_000CB69C
static void Write(Unk_DllField_Page_f_DllField_000CB69C* me, u32 pane, const Unk_DllField_CardText_f_DllField_000CB69C* text) {
    f_DllField_000012B0(f_DllField_000012A8(me->m_view, pane), text, -1);
}

extern "C" void f_DllField_000CB69C(Unk_DllField_Page_f_DllField_000CB69C* me) {
    Unk_DllField_Files* files = me->m_scene->m_game->m_files;
    t_DllField_00001220* messages = new (me->m_heap, 1) t_DllField_00001220(files->m_messages, me->m_heap);
    t_DllField_00003E10* words = new (me->m_heap, 1) t_DllField_00003E10(me->m_heap);
    Unk_DllField_CardText_f_DllField_000CB69C shown;
    f_DllField_00000290(&shown, 0x80, me->m_heap);
    Unk_DllField_CardText_f_DllField_000CB69C text;
    f_DllField_00000290(&text, 0x80, me->m_heap);
    f_DllField_000002B8(messages, 0, &text);
    Write(me, 0xC, &text);
    Write(me, 0xB1, &text);
    f_DllField_000002B8(messages, 1, &text);
    Write(me, 0xE, &text);
    Write(me, 0xBF, &text);
    f_DllField_000002B8(messages, 2, &text);
    Write(me, 0x10, &text);
    Write(me, 0xBB, &text);
    f_DllField_000002B8(messages, 3, &text);
    f_DllField_00002C80(words, 0, me->m_scene->m_game->m_holder->m_save->m_129A0);
    f_DllField_00001238(words, &shown, &text);
    Write(me, 0x12, &shown);
    Write(me, 0xC1, &shown);
    f_DllField_000002B8(messages, 4, &text);
    Write(me, 0x14, &text);
    Write(me, 0xBD, &text);
    f_DllField_000002B8(messages, 5, &text);
    Write(me, 0x16, &text);
    Write(me, 0xC3, &text);
    if (words != 0) {
        f_DllField_00000240(f_DllField_00000238(words));
    }
    delete messages;
    f_DllField_000006B8(&text);
    f_DllField_000006B8(&shown);
}
