//@flags: fpreg
//! DllField:0x0006D34C sub_DllField_0006D34C
#include "types.h"
#include "DllField/Unk_DllField_FmPmnFlow.h"
#include "DllField/sub_DllField_00070F00.h"
#include "DllField/sub_DllField_00003BC8.h"
#include "DllField/sub_DllField_00071260.h"

extern "C" void sub_DllField_0006D34C(Unk_DllField_FmPmnFlow *flow)
{
    if (flow->m_5cc != 0) {
        Unk_DllField_vtable_00106CA4 *v = flow->m_5cc->Get24();
        sub_DllField_00070F00(flow->m_5cc);
        if (flow->m_580 != 0 && v != 0) {
            sub_DllField_00003BC8(flow->m_580, v);
        }
    }
    Unk_DllField_PmnWork *work = flow->m_5d0;
    if (work != 0) {
        work->m_14 = 0;
        sub_DllField_00071260(work);
    }
    flow->m_5dc = 1;
}
