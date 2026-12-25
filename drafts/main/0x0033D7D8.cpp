//@flags: fpreg
//! 0x0033D7D8 sub_main_0033D7D8
#include "types.h"
#include "main/Unk_00362F5C.h"
#include "main/Unk_main_struct_0033D7D8.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "proto/sub_001235A8.h"

extern "C" Unk_00362F5C* sub_main_003633E0(void* mem, Unk_main_struct_0033D7D8* arg);
extern "C" void sub_main_003625A4(Unk_00362F5C* obj, Unk_main_struct_0033D7D8* arg, s16 a, s16 b);
extern "C" void sub_main_00361A5C(Unk_00362F5C* obj, Unk_main_struct_0033D7D8* arg, u32 a, u32 b, u32 c);
extern "C" void sub_main_0036205C(Unk_00362F5C* obj, u32 a, u32 b, u32 c, Unk_main_struct_0033D7D8* arg, u32 d, s32 e);

extern "C" void sub_main_0033D7D8(Unk_main_vtable_005DCCE8* self, Unk_main_struct_0033D7D8* arg, void* sys, u32 p4,
                                  Unk_00362F5C_Ent* ents, u32 nEnts, const Unk_00362F5C_LytData* tbl, u32 n, u32 a5,
                                  u32 a6)
{
    void* mem = sub_001235A8(sizeof(Unk_00362F5C), arg->m_4);
    self->m_layout5c = mem ? sub_main_003633E0(mem, arg) : 0;
    if (!sys) {
        sub_main_003625A4(self->m_layout5c, arg, 0x80, 0xa);
        self->m_65 = 1;
    } else {
        self->m_layout5c->SetLayoutSystem(sys);
        self->m_65 = 0;
    }
    self->m_66 = 1;
    self->vf10();
    sub_main_00361A5C(self->m_layout5c, arg, 0, 0, 0);
    sub_main_0036205C(self->m_layout5c, (u32)ents, nEnts, p4, arg, 1, self->m_70);
    self->m_layout5c->sub_00362F5C(ents, nEnts);
    self->m_layout5c->sub_0036183C((Unk_main_Heap*)self->m_50, (Unk_main_Heap*)self->m_54, tbl, 0, n, a5, a6);
}
