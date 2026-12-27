//! DllReport:0x00001E14 _ZN28Unk_DllReportVtable_000041EC8StepSendEv
#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "main/Unk_main_FieldHolder.h"

struct Unk_sub_004EA29C_Arg0;
extern "C" u32 sub_DllReport_00000188(Unk_sub_004EA29C_Arg0 *);
extern "C" void sub_DllReport_000002A0(int, int, int, int);
extern "C" void sub_DllReport_000002A8(void);
extern "C" void sub_DllReport_000002C0(Unk_main_struct_003665DC *);
extern "C" s32 sub_DllReport_000003F8(void);
extern "C" s32 sub_DllReport_00000400(u8 *);
extern "C" void sub_DllReport_00000408(u8 *, int);
extern "C" void sub_DllReport_00000410(void *, int);
extern "C" void sub_DllReport_00001858(u32, int, u32, u32, int);
extern "C" s32 sub_DllReport_00001B58(Unk_DllReportVtable_000041EC *);

s32 Unk_DllReportVtable_000041EC::StepSend() {
    if (m_bc) {
        if (sub_DllReport_00001B58(this)) {
            m_bc = 0;
            return NextState(0xb, 0);
        }
        return 10;
    }
    sub_DllReport_000002A8();
    if (sub_DllReport_000003F8() || m_73) {
        if (sub_DllReport_00001B58(this)) {
            return SetState(0xd, false, false);
        }
        return 10;
    }
    if (m_74) {
        if (sub_DllReport_00000400(m_4->m_1c->m_0->m_1fde0)) {
            m_74 = 0;
            return NextState(9, 0);
        }
        if (sub_DllReport_00001B58(this)) {
            m_74 = 0;
            sub_DllReport_00000408(m_4->m_1c->m_0->m_1fde0, 1);
            sub_DllReport_00000410(m_4->m_58, 10);
            if (m_48->m_c) sub_DllReport_000002C0(m_48->m_c);
            sub_DllReport_00001858(m_38, 4, sub_DllReport_00000188(m_2c), m_10, 0);
            m_71 = 0;
            sub_DllReport_000002A0(0x60023, 0, -1, 0);
            return NextState(0xe, 1);
        }
    }
    return 10;
}
