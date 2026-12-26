//@flags: fpreg
//! DllReport:0x00002F58 _ZN28Unk_DllReportVtable_00004270D0Ev
#include "types.h"
#include "DllReport/Unk_DllReportVtable_00004270.h"

Unk_DllReportVtable_00004270::~Unk_DllReportVtable_00004270() {

    if (this->m_20 != 0) {
        this->m_20->vf16();
    }
}
