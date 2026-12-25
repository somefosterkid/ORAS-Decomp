//@flags: fpreg
//! DllField:0x00094DF0 sub_DllField_00094DF0
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldSeqStep.h"
#include "DllField/FieldOwnerTeardown.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00001998.h"
#include "DllField/Unk_DllField_Obj_00094DF0.h"

extern "C" u32 sub_DllField_00094DF0(Unk_DllField_Obj_00094DF0 *self)
{
    if (self->m_18 == 0) {
        sub_DllField_00000EB8(self->m_0->m_48->Get100()->m_34, self->m_80);
        self->m_18 = self->m_18 + 1;
    } else {
        if (self->m_18 == 1) {
            if (self->m_80 != 0) {
                delete self->m_80;
                self->m_80 = 0;
            }
            u32 i = 0;
            do {
                if (self->m_9c[i] != 0) {
                    delete self->m_9c[i];
                    self->m_9c[i] = 0;
                }
                if (self->m_94[i] != 0) {
                    delete self->m_94[i];
                    self->m_94[i] = 0;
                }
                if (self->m_8c[i] != 0) {
                    delete self->m_8c[i];
                    self->m_8c[i] = 0;
                }
                if (self->m_84[i] != 0) {
                    delete self->m_84[i];
                    self->m_84[i] = 0;
                }
                i = i + 1;
            } while (i < 2);
            i = 0;
            do {
                if (self->m_5c[i] != 0) {
                    delete self->m_5c[i];
                    self->m_5c[i] = 0;
                }
                i = i + 1;
            } while (i < 9);
            if (self->m_2c != 0) {
                sub_DllField_000002D8(self->m_2c);
                self->m_2c = 0;
            }
            if (self->m_24 != 0) {
                delete self->m_24;
                self->m_24 = 0;
            }
            if (self->m_28 != 0) {
                delete self->m_28;
                self->m_28 = 0;
            }
            sub_DllField_00001998(self->m_20, *self->m_1c);
            return 1;
        }
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
