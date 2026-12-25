//@flags: fpreg
//! 0x00335F28 sub_main_00335F28
#include "types.h"
#include "main/Unk_SeqPlayer_0033600C.h"
#include "main/sub_main_001881A8.h"
#include "proto/sub_main_001242E0.h"
#include "main/sub_main_0017040C.h"
#include "main/sub_main_0017A820.h"
#include "main/sub_main_00188224.h"
#include "main/sub_main_0032AAD4.h"

extern "C" void sub_main_00335F28(Unk_SeqPlayer_0033600C *self) {
    Unk_SeqPlayerLists_0033600C *lists;
    u32 i;
    Unk_SeqPlayerBuffer_0033600C *buffer;

    self->m_f = 1;
    sub_main_001881A8(self);
    if (self->m_c != 0) {
        sub_main_0017A820(sub_main_00188224(), self->m_44);
        self->m_c = 0U;
    }
    i = 0;
    do {
        sub_main_00330670(&self->m_134[i]);
        sub_main_00331458(&self->m_f4[i]);
        i += 1;
    } while (i < 4U);
    if (self->m_165 != 0) {
        sub_main_0017040C(self);
        self->m_165 = 0U;
    }
    buffer = self->m_178;
    if (buffer != 0) {
        lists = self->m_174;
        if (sub_main_001242E0(buffer->m_c) == 0) {
            Unk_DList *list = &lists->m_20.m_list;  // needed for the match
            Unk_DNode *head = &lists->m_20.m_head;  // needed for the match
            sub_0017A868(list, head, &buffer->m_80);
        } else {
            if (buffer->m_78 != 0) {
                sub_main_0032AAD4(buffer->m_24, buffer->m_78);
            }
            Unk_DList *list = &lists->m_14.m_list;  // needed for the match
            Unk_DNode *head = &lists->m_14.m_head;  // needed for the match
            sub_0017A868(list, head, &buffer->m_80);
        }
        self->m_178 = 0;
    }
}
