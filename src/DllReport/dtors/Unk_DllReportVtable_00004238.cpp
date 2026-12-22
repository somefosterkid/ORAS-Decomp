#include "DllReport/Unk_DllReportVtable_00004238.h"
#include "Unk_main_vtable_005DCCE8.h"

//! DllReport:0x00002C94 _ZN28Unk_DllReportVtable_00004238D1Ev
//! DllReport:0x00002C40 _ZN28Unk_DllReportVtable_00004238D0Ev
Unk_DllReportVtable_00004238::~Unk_DllReportVtable_00004238()
{
    ReleaseA();
    ReleaseB();
    if (m_7c) {
        delete m_7c;
        m_7c = 0;
    }
}
