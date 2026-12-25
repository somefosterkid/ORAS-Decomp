//@flags: fpreg
//! DllField:0x0005A28C sub_DllField_0005A28C
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_000010A8.h"

extern "C" u16 sub_DllField_000025D8(void *mon, u8 index);
extern "C" u32 sub_DllField_0005A28C(FieldScriptVm *vm, FieldScriptArgs *args)
{
    u16 values[6];
    u32 mn;
    u16 sel;
    u32 i;
    u32 sum;
    u32 mx;
    u16 key;
    FieldScriptArgs *args_l = args;
    key = args_l->m_word[1];
    sel = args_l->m_word[2];
    FieldSysGlobal *g = sub_DllField_00001048();
    void *mon = sub_DllField_000010A8(g->m_0c->m_1c->m_14, key);
    if (mon != 0) {
        i = 0;
        do {
            values[i] = sub_DllField_000025D8(mon, i & 0xff);
            i = i + 1;
        } while (i < 6);
        sum = 0;
        mx = 0;
        mn = 0x3E7;
        for (i = 0; i < 6; i++) {
            if (mx < ((u32) values[i])) {
                mx = ((u32) values[i]);
            }
            u32 i_t98 = i;
            sum = (sum + ((u32) values[i_t98])) & 0xffff;
            if (((u32) values[i]) < mn) {
                mn = ((u32) values[i]);
            }
        }
        switch (sel) {
        case 0:
            return sum;
        case 1:
            return mx;
        case 2:
            return mn;
        case 3:
            return (u32)values[0];
        case 4:
            return (u32)values[1];
        case 5:
            return (u32)values[2];
        case 7:
            return (u32)values[3];
        case 8:
            return (u32)values[4];
        case 6:
            return (u32)values[5];
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
