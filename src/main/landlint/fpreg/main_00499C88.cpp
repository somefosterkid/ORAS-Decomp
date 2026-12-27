//@flags: fpreg
//! 0x00499C88 sub_main_00499C88
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_main_0039DE78.h"

extern "C" void sub_main_00498E08(Unk_main_DressUpParam *out);
extern "C" void sub_main_0049A010(Unk_main_vtable_005E1BAC *self);
extern "C" void sub_main_0049D2BC(Unk_main_vtable_005E1BAC *self, s32 count, Unk_main_005E1C5C_Slot *slots);

static __forceinline void DeleteObject(void *&p)
{
    if (p) {
        static_cast<Unk_main_vtable_005E1BAC_Poly *>(p)->vf1();
        p = 0;
    }
}

static __forceinline void FreeBuffer(void *&p)
{
    if (p) {
        sub_main_00139DA4(p);
        p = 0;
    }
}

extern "C" void sub_main_00499C88(Unk_main_vtable_005E1BAC *self)
{
    if (self->m_1DF1 != 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_14 >= 0) {
        if (self->m_28) {
            self->m_28->vf1();
            self->m_28 = 0;
        }
        FreeBuffer(self->m_24);
        sub_main_0049A010(self);
        for (s16 i = 0; i < 2; i++) {
            self->m_2034[i].m_c = -1;
            if (self->m_2034[i].m_8) {
                static_cast<Unk_main_vtable_005E1BAC_Poly *>(self->m_2034[i].m_8)->vf1();
                self->m_2034[i].m_8 = 0;
            }
            if (self->m_2034[i].m_4) {
                static_cast<Unk_main_vtable_005E1BAC_Poly *>(self->m_2034[i].m_4)->vf1();
                self->m_2034[i].m_4 = 0;
            }
            if (self->m_2034[i].m_0) {
                sub_main_00139DA4(self->m_2034[i].m_0);
                self->m_2034[i].m_0 = 0;
            }
        }
        for (s16 j = 0; j < 6; j++) {
            for (s16 k = 0; k < 8; k++) {
                DeleteObject(self->m_1DF4[j].m_40[k]);
                DeleteObject(self->m_1DF4[j].m_20[k]);
                FreeBuffer(self->m_1DF4[j].m_0[k]);
            }
        }
        self->m_12a8 = 0;
        self->m_24 = 0;
        self->m_28 = 0;
        sub_main_0049D2BC(self, 0xD, self->m_2C);
        self->m_1DF0 = 0;
        self->m_1DF1 = 0;
        if (self->m_14 >= 0) {
            Unk_main_DressUpParam param;
            sub_main_00498E08(&param);
            self->m_12AC = param;
            self->m_12ec = 0;
            self->m_12ed = 0;
        }
    }
}
