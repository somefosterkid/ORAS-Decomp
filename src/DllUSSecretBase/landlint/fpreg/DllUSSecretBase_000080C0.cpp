//@flags: fpreg
//! DllUSSecretBase:0x000080C0 sub_DllUSSecretBase_000080C0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllUSSecretBase/Unk_DllUSSecretBase_this_00004C38.h"

#include "DllUSSecretBase/SecretBaseHalves.h"

union SecretBaseHead {
    u32 m_word;
    SecretBaseHalves m_h;
};

#include "DllUSSecretBase/SecretBaseRec.h"

extern "C" s32 sub_DllUSSecretBase_000004A0(u32 a0, u32 a1, u32 a2);

extern "C" void sub_DllUSSecretBase_000080C0(Unk_DllUSSecretBase_this_00004C38 *self, s32 arg1, s32 arg2, s32 arg3) {
    for (u32 i = 0; i < self->m_8 - 1; i++) {
        for (u32 j = self->m_8 - 1; j > i; j--) {
            if (((SecretBaseRec *)self->m_4)[j - 1].m_4 == 0 && ((SecretBaseRec *)self->m_4)[j].m_4 != 0) {
                
                {
                    SecretBaseRec y = ((SecretBaseRec *)self->m_4)[j - 1];
                    ((SecretBaseRec *)self->m_4)[j - 1] = (((SecretBaseRec *)self->m_4)[j]);
                    ((SecretBaseRec *)self->m_4)[j] = y;
                }
                sub_DllUSSecretBase_000004A0(self->m_20, (u16)j, (u16)(j - 1));
            }
        }
    }
    SecretBaseRec *b = (SecretBaseRec *)self->m_4;
    for (u32 i = 0; i < self->m_8; i++) {
        b[i].m_head.m_h.m_2 = (s16)i;
    }
}
