//! DllField:0x000D9CB8 sub_DllField_000D9CB8
#include "types.h"
#include "DllField/Unk_sub_DllField_000D9CB8_temp_ip_0.h"
#include "DllField/Unk_sub_DllField_000D9CB8_temp_ip.h"
#include "DllField/Unk_sub_DllField_000D9CB8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllField_000D9CB8(Unk_sub_DllField_000D9CB8_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllField_000D9CB8_temp_ip *temp_ip;

    temp_ip = arg0->m_4;
    temp_ip->m_0->m_10((u8 **)temp_ip, &arg0->m_10, 0, arg1, 0, 0, 0);
}
