//! DllField:0x000EA654 f_DllField_000EA654
#include "types.h"
#include "DllField/FieldA6b.h"
#include "DllField/Unk_DllField_Misc3.h"

int f_DllField_000EA654(FieldPhaseSub08* base)
{
    FieldPhase& self = static_cast<FieldPhase&>(*base);
    int r = sub_0034CC1C(self.m_obj20);
    if (r == 0 || r == 1) {
        return r;
    }
    int ret;
    if (r == 2) {
        ret = 1;
    } else {
        if (r != 3) {
            ret = 0;
        } else {
            int s = sub_004C5410(self.m_obj20);
            if (s == 0) {
                self.m_sig04->Signal(5);
            } else if (s == 1) {
                self.m_sig04->Signal(6);
            } else if (s == 2) {
                self.m_sig04->Signal(7);
            }
            ret = 1;
        }
    }
    return ret;
}
