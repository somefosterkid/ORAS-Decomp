//@flags: fpreg
//! DllSangoZukan:0x000297DC sub_DllSangoZukan_000297DC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4_40.h"
#include "glob/Unk_data_DllSangoZukan_000383C0.h"
extern Unk_data_DllSangoZukan_000383C0 data_DllSangoZukan_000383C0[];
extern "C" s32 sub_DllSangoZukan_00000F68(s32, f32, f32, f32);
extern "C" s32 sub_DllSangoZukan_00000F78(s32, s32);
extern "C" s32 sub_DllSangoZukan_00000F80(Unk_DllSangoZukan_Part38 *);
extern "C" void sub_DllSangoZukan_00028C88(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_00028DC0(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_00028EEC(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_00029020(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_00029160(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_000293AC(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_00029BC4(Unk_DllSangoZukan_struct_000296B4 *);
extern "C" void sub_DllSangoZukan_00029CF4(Unk_DllSangoZukan_struct_000296B4 *);

static inline void NextState(Unk_DllSangoZukan_struct_000296B4 *self) {
    self->m_70 = ((self->m_70 + 1)) % 9;
    self->m_74 = 0;
}

extern "C" void sub_DllSangoZukan_000297DC(Unk_DllSangoZukan_struct_000296B4 *self) {
    switch (self->m_70) {
    case 0:
        break;
    case 1:
        sub_DllSangoZukan_00029020(self);
        break;
    case 2:
        switch (self->m_74) {
        case 0:
            sub_DllSangoZukan_00029160(self);
        case 1:
            self->m_74 += 1;
        case 2:
            sub_DllSangoZukan_000293AC(self);
        case 3:
            self->m_74 += 1;
        case 4:
            NextState(self);
        }
        break;
    case 3:
        sub_DllSangoZukan_00029BC4(self);
        break;
    case 4:
        sub_DllSangoZukan_00029CF4(self);
        for (s32 i = 0; i < 5; i++) {
            sub_DllSangoZukan_00000F68(self->m_5c[i], self->m_40->m_a8, self->m_40->m_a4, data_DllSangoZukan_000383C0[i].m_0);
        }
        sub_DllSangoZukan_00000F78(self->m_50, 0xFFFF);
        break;
    case 5:
        sub_DllSangoZukan_00000F80(self->m_38);
        NextState(self);
        break;
    case 6:
        sub_DllSangoZukan_00028C88(self);
        break;
    case 7:
        sub_DllSangoZukan_00028DC0(self);
        break;
    case 8:
        sub_DllSangoZukan_00028EEC(self);
        break;
    }
}
