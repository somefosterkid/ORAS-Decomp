//@flags: fpreg
#include "types.h"
#include "HeapNew.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010C4.h"

extern "C" void sub_DllGameClearSave_000001A0(Unk_DllGameClearSave_vtable_000010C4 *self);
extern "C" void sub_DllGameClearSave_000001F8(void);
extern "C" void sub_DllGameClearSave_00000200(void);
extern "C" void sub_DllGameClearSave_00000218(Unk_main_vtable_005DCCE8 *view, Unk_main_vtable_005DD490 *res, s32 a);
extern "C" void sub_DllGameClearSave_00000220(Unk_main_vtable_005DCC80_Target *layout, s32 device, s32 a, const char *const *names, Unk_main_vtable_005DD490 *res, s32 b);
extern "C" void sub_DllGameClearSave_00000228(Unk_main_vtable_005DCC80_Target *layout, s32 a, const char *name, s16 *index);
extern "C" s32 sub_DllGameClearSave_00000230(Unk_DllGameClearSave_vtable_000010F0_Poly *p);
extern "C" void sub_DllGameClearSave_000009C0(Unk_DllGameClearSave_vtable_000010F0 *view, Unk_main_vtable_005DD490 *res);
extern "C" void sub_DllGameClearSave_00000AC4(Unk_DllGameClearSave_vtable_000010F0 *view, Unk_main_vtable_005DD490 *res);
extern "C" const char *const data_DllGameClearSave_00001000[];

// by reference: the store of the state stays behind the store of the view
static __forceinline void Next(u32 &state) { state++; }

__forceinline Unk_DllGameClearSave_vtable_000010F0::Unk_DllGameClearSave_vtable_000010F0(Unk_main_vtable_005DD490 *res)
    : Unk_main_vtable_005DCCE8(res, 0, 0), m_74(0), m_79(1) {
    sub_DllGameClearSave_00000218(this, res, 1);
    sub_DllGameClearSave_000009C0(this, res);
    sub_DllGameClearSave_00000220(m_5c, m_18, 0, data_DllGameClearSave_00001000, res, 1);
    s16 index = 0;
    for (u32 i = 0; i < 2; i++) {
        sub_DllGameClearSave_00000228(m_5c, 0, data_DllGameClearSave_00001000[i], &index);
    }
    sub_DllGameClearSave_00000AC4(this, res);
}

//! DllGameClearSave:0x000006B4 _ZN36Unk_DllGameClearSave_vtable_000010C43vf2Ev
u32 Unk_DllGameClearSave_vtable_000010C4::vf2() {
    switch (m_value4) {
    case 2:
        return 1;
    case 0: {
        sub_DllGameClearSave_000001A0(this);
        sub_DllGameClearSave_000001F8();
        sub_DllGameClearSave_000001A0(this);
        sub_DllGameClearSave_00000200();
        m_38 = new (m_20.field_4) Unk_DllGameClearSave_vtable_000010F0(&m_20);
        Next(m_value4);
    }
    // fallthrough
    case 1: {
        s32 busy = sub_DllGameClearSave_00000230(m_38->m_74) ^ 1;
        if (busy != 0) m_value4++;
        break;
    }
    }
    return 0;
}
