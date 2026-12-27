//@flags: fpreg
//! 0x004A07F8 sub_main_004A07F8
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "Unk_main_vtable_005E0348.h"

extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" void sub_main_00139DA4(void *p);
extern "C" Unk_main_DressUpParam sub_main_0049EF14();
extern "C" void sub_main_004A0BD8(Unk_main_vtable_005E1C5C *self);
extern "C" void sub_main_004A4370(Unk_main_vtable_005E1C5C *self, s32 count, Unk_main_005E1C5C_Slot *slots);
extern "C" void sub_main_0049ED80(Unk_main_vtable_005E1C5C *self);

static __forceinline void DeleteOwned(void *&p)
{
    if (p) {
        delete static_cast<Unk_main_005E1C5C_Owned *>(p);
        p = 0;
    }
}

static __forceinline void FreeBlock(void *&p)
{
    if (p) {
        sub_main_00139DA4(p);
        p = 0;
    }
}

extern "C" void sub_main_004A07F8(Unk_main_vtable_005E1C5C *self)
{
    if (self->m_1F5D != 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_14 >= 0) {
    DeleteOwned(self->m_28);
    if (self->m_24) {
        sub_main_00139DA4(self->m_24);
        self->m_24 = 0;
    }
    sub_main_004A0BD8(self);
    for (s16 i = 0; i < 2; i++) {
        self->m_21A0[i].m_c = -1;
            if (self->m_21A0[i].m_8) {
                delete static_cast<Unk_main_005E1C5C_Owned *>(self->m_21A0[i].m_8);
                self->m_21A0[i].m_8 = 0;
            }
            if (self->m_21A0[i].m_4) {
                delete static_cast<Unk_main_005E1C5C_Owned *>(self->m_21A0[i].m_4);
                self->m_21A0[i].m_4 = 0;
            }
            if (self->m_21A0[i].m_0) {
                sub_main_00139DA4(self->m_21A0[i].m_0);
                self->m_21A0[i].m_0 = 0;
            }
    }
    for (s16 j = 0; j < 6; j++) {
        for (s16 k = 0; k < 8; k++) {
            DeleteOwned(self->m_1F60[j].m_40[k]);
            DeleteOwned(self->m_1F60[j].m_20[k]);
            FreeBlock(self->m_1F60[j].m_0[k]);
        }
    }
    for (s32 n = 0; n < 2; n++) {
        if (self->m_21C4[n]) {
            sub_main_00139DA4(self->m_21C4[n]);
            self->m_21C4[n] = 0;
        }
    }
    self->m_21C0 = -1;
    self->m_1414 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    sub_main_004A4370(self, 14, self->m_2C);
    self->m_1F5C = 0;
    self->m_1F5D = 0;
    if (self->m_14 >= 0) {
    {
    self->m_1418 = sub_main_0049EF14();
    self->m_1458 = 0;
    self->m_1459 = 0;
    }
    }
    }
}
