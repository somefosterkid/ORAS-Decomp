//@flags: fpreg
//! 0x0049E510 sub_main_0049E510
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
#include "main/Unk_main_00496C78.h"
extern "C" s32 sub_main_00498E08(s32 *);

extern "C" s32 sub_00126174(int, int, int);
extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_0049A010(Unk_main_vtable_005E1BAC *self);
extern "C" void sub_main_0049D2BC(Unk_main_vtable_005E1BAC *self, s32 count, Unk_main_005E1C5C_Slot *slots);
extern "C" void sub_main_0049ED80(Unk_main_vtable_005E1BAC *self);

static __forceinline void DeleteOwned(void *&p) {
    if (p) {
        delete static_cast<Unk_main_005E1C5C_Owned *>(p);
        p = 0;
    }
}

static __forceinline void FreeBlock(void *&p) {
    if (p) {
        sub_main_00139DA4(p);
        p = 0;
    }
}

static __forceinline void Part1(Unk_main_005E1BAC_Model *val_1, s16 i_1) { DeleteOwned ( val_1 [ i_1 ] . m_8 ) ; DeleteOwned ( val_1 [ i_1 ] . m_4 ) ; FreeBlock ( val_1 [ i_1 ] . m_0 ) ; }
extern "C" void sub_main_0049E510(Unk_main_vtable_005E1BAC *self)
{
    if (self->m_1DF1 != 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_28) {
        self->m_28->vf1();
        self->m_28 = 0;
    }
    FreeBlock(self->m_24);
    sub_main_0049A010(self);
    for (s16 i = 0; i < 2; i++) {
        self->m_2034[i].m_c = -1;
        Part1(self->m_2034, i);
    }
    for (s16 j = 0; j < 6; j++) {
        for (s16 k = 0; k < 8; k++) {
            DeleteOwned(self->m_1DF4[j].m_40[k]);
            DeleteOwned(self->m_1DF4[j].m_20[k]);
            FreeBlock(self->m_1DF4[j].m_0[k]);
        }
    }
    self->m_12a8 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    sub_main_0049D2BC(self, 0xD, self->m_2C);
    self->m_1DF0 = 0;
    self->m_1DF1 = 0;
    {
        Unk_00496C78_Blocks blocks;
        sub_main_00498E08((s32 *)(&blocks));
        *reinterpret_cast<Unk_00496C78_Blocks *>(&self->m_12AC) = blocks;
    }
    self->m_12ec = 0;
    sub_main_0049ED80(self);
}
