#include "types.h"
#include "DllReport/Unk_DllReportVtable_00004270.h"

//! DllReport:0x00002FB8 _ZN28Unk_DllReportVtable_00004270D1Ev
Unk_DllReportVtable_00004270::~Unk_DllReportVtable_00004270() {
    if (m_20 != 0) {
        m_20->vf16();
    }
}
