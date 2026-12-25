//@flags: fpreg
//! DllEggDemo:0x00000B54 sub_DllEggDemo_00000B54
#include "types.h"
#include "DllEggDemo/Unk_DllEggDemoMain.h"
#include "DllEggDemo/sub_DllEggDemo_00000278.h"
#include "DllEggDemo/sub_DllEggDemo_00000280.h"
#include "DllEggDemo/sub_DllEggDemo_00000288.h"
#include "DllEggDemo/sub_DllEggDemo_00000290.h"
#include "DllEggDemo/sub_DllEggDemo_00000298.h"
#include "DllEggDemo/sub_DllEggDemo_000002A0.h"
#include "DllEggDemo/sub_DllEggDemo_00000190.h"
#include "DllEggDemo/sub_DllEggDemo_000002A8.h"
#include "DllEggDemo/sub_DllEggDemo_000002B0.h"
#include "DllEggDemo/sub_DllEggDemo_000002B8.h"
#include "DllEggDemo/sub_DllEggDemo_000002C0.h"
#include "DllEggDemo/sub_DllEggDemo_000002C8.h"
#include "DllEggDemo/sub_DllEggDemo_000002D0.h"
#include "DllEggDemo/sub_DllEggDemo_000002D8.h"
#include "DllEggDemo/sub_DllEggDemo_000002E0.h"
extern "C" void sub_DllEggDemo_00000B54(Unk_DllEggDemoMain *self, Unk_DllEggDemoMainArg *arg)
{
    Unk_DllEggDemoMain *self_s = self;  // needed for the match
    Unk_Rec64Table *table = sub_DllEggDemo_00000278(self->m_08);
    Unk_Rec64 *entry = sub_DllEggDemo_00000288(table, sub_DllEggDemo_00000280(self->m_08, 0));
    sub_DllEggDemo_00000290(arg->m_04, arg->m_04, arg->m_08);
    void *text = sub_DllEggDemo_000002A0(&static_cast<Unk_DllEggDemoGame *>(sub_DllEggDemo_00000298())->m_1C->m_08->m_04, 0x23);
    Unk_sub_00374E7C *obj = static_cast<Unk_sub_00374E7C *>(sub_DllEggDemo_00000190(0x4C, arg->m_04));
    if (obj != 0) {
        obj = sub_DllEggDemo_000002A8(obj);
    }
    self->m_04 = obj;
    sub_DllEggDemo_000002B0(obj, text);
    sub_DllEggDemo_000002B8(self->m_04, arg->m_0C, arg->m_10, 0, 0);
    sub_DllEggDemo_000002C0(self->m_04);
    Unk_DllEggDemoSeqDesc desc = { 0 };
    desc.m_00 = arg->m_04;
    desc.m_04 = arg->m_0C;
    desc.m_08 = arg->m_10;
    desc.m_0C = self->m_10->m_38;
    desc.m_10 = self->m_10->m_08;
    desc.m_14 = entry;
    desc.m_20 = 3;
    desc.m_38 = self->m_0C;
    Unk_DllEggDemoSeqWork work;
    sub_DllEggDemo_000002C8(&work);
    work.m_00 = self_s->m_14;
    work.m_04 = self_s->m_1C;
    work.m_08 = self_s->m_28;
    work.m_0C = self_s->m_38;
    work.m_10 = 2;
    Unk_sub_DllSequence_000133C4_Arg0 *seq = static_cast<Unk_sub_DllSequence_000133C4_Arg0 *>(sub_DllEggDemo_00000190(0x1838, arg->m_04));
    if (seq != 0) {
        seq = sub_DllEggDemo_000002D0(seq, &desc, &work, 0);
    }
    self_s->m_18 = seq;
    sub_DllEggDemo_000002D8(seq, 0xA2, 0x22, 0, -1);
    sub_DllEggDemo_000002E0(&work);
}
