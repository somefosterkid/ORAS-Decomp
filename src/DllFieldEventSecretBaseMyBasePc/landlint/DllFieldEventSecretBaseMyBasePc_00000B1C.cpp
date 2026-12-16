//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00000B1C sub_DllFieldEventSecretBaseMyBasePc_00000B1C
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_sub_DllFieldEventSecretBaseMyBasePc_00000B1C_Arg0.h"

extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000198(void *h, s32 id, void *v);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000248(s32 size, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000250(void *p, s32 n, void *heap);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000258(void);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000260(void);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000268(void *a, void *b, void *c, void **d, s32 e);
static inline void G6H_B1C_983(void *&r5, Unk_sub_B1C_Hold *h);

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000B1C(Unk_sub_B1C_Arg0 *arg0) {
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *temp_r5;
    void *temp_r5_c;
    void *temp_r6;
    void *temp_r6_c;
    void *temp_r7;
    Unk_sub_B1C_Ctx *temp_r0;
    Unk_sub_B1C_Hold *temp_r0_2;

    temp_r0 = arg0->m_4;
    arg0->m_8 = temp_r0->m_64;
    var_r0 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, temp_r0->m_78);
    if (var_r0 != 0) {
        var_r0 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0, 0x40, arg0->m_4->m_78);
    }
    arg0->m_c = var_r0;
    var_r0_2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, arg0->m_4->m_78);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_2, 0x20, arg0->m_4->m_78);
    }
    arg0->m_10 = var_r0_2;
    var_r0_3 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, arg0->m_4->m_78);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_3, 0x20, arg0->m_4->m_78);
    }
    arg0->m_14 = var_r0_3;
    temp_r0_2 = arg0->m_4->m_74;
    temp_r7 = temp_r0_2->m_64;
    G6H_B1C_983(temp_r5, temp_r0_2);
    temp_r5_c = temp_r5;
    sub_DllFieldEventSecretBaseMyBasePc_00000258();
    temp_r6 = sub_DllFieldEventSecretBaseMyBasePc_00000260();
    temp_r6_c = temp_r6;
    sub_DllFieldEventSecretBaseMyBasePc_00000198(temp_r5_c, 2, arg0->m_8);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(temp_r6_c, 0x11, arg0->m_c);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(temp_r6_c, 0x12, arg0->m_10);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(temp_r6_c, 0x13, arg0->m_14);
    sub_DllFieldEventSecretBaseMyBasePc_00000268(temp_r7, arg0->m_8, arg0->m_c, &arg0->m_10, 0);
}
static inline void G6H_B1C_983(void *&r5, Unk_sub_B1C_Hold *h) { r5 = h->m_60->m_7c; }
