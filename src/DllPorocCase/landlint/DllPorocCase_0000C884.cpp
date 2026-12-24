//! DllPorocCase:0x0000C884 sub_DllPorocCase_0000C884
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/sub_DllPorocCase_000006F4.h"
struct Unk_DllBattle_Obj8;
extern "C" void *sub_DllPorocCase_00000504(u8 *, int);
extern "C" s32 sub_DllPorocCase_000005DC(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllPorocCase_000005E4(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllPorocCase_0000062C(void *, int);
extern "C" s32 sub_DllPorocCase_00000644(void *, int);
extern "C" s32 sub_DllPorocCase_000006FC(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllPorocCase_00000C04(void* set, u32 id);
extern "C" s32 sub_DllPorocCase_00007AEC(u8 *);
extern "C" s32 sub_DllPorocCase_00009208(void *, int);
extern "C" s32 sub_DllPorocCase_0000CB04(u8 *);
extern s32 data_DllPorocCase_0000F8A0;
extern s32 data_DllPorocCase_0000F948;
static __forceinline void SetShown(Unk_DllPorocCase_vtable_00010B74_List *list, int on) {
    sub_DllPorocCase_0000062C(list, on);
    if (list->m_bc != 0) {
        sub_DllPorocCase_00009208(list->m_bc, on);
    }
}
extern "C" void sub_DllPorocCase_0000C884(Unk_DllPorocCase_vtable_00010B74 *arg0, s32 arg1, s32 arg2) {
    if (arg0->m_dc != arg2) {
        if (arg2 >= 0) {
            sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
            return;
        }
    } else if (arg2 >= 0) {
        sub_DllPorocCase_000006F4(0x60001, 0, -1, 0);
        if (arg0->m_72a < 4) {
            s32 id = (&data_DllPorocCase_0000F948)[arg1];
            sub_DllPorocCase_00000C04(sub_DllPorocCase_00000504((u8 *)arg0, 0), (&data_DllPorocCase_0000F8A0)[arg1]);
            sub_DllPorocCase_000006FC((Unk_DllBattle_Obj8 *)sub_DllPorocCase_00000504((u8 *)arg0, 0), id, 1);
            sub_DllPorocCase_000005DC((Unk_DllBattle_Obj8 *)sub_DllPorocCase_00000504((u8 *)arg0, 0), id, 1);
            sub_DllPorocCase_000005E4((Unk_DllBattle_Obj8 *)sub_DllPorocCase_00000504((u8 *)arg0, 0), id, 0.0f);
            arg0->m_738 = id;
            arg0->m_73c = (&data_DllPorocCase_0000F8A0)[arg1];
            SetShown(arg0->m_b0, 0);
            sub_DllPorocCase_00000644(arg0->m_118, 0);
            return;
        }
        sub_DllPorocCase_00007AEC((u8 *)arg0);
        return;
    }
    switch (-arg2) {
    case 1:
        arg0->m_11d = 2;
        break;
    case 2:
        arg0->m_11d = 1;
        break;
    case 3:
        sub_DllPorocCase_0000CB04((u8 *)arg0);
        break;
    }
}
