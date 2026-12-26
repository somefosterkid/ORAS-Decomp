//@flags: fpreg
//! 0x00324114 sub_main_00324114
#include "types.h"
#include "main/Unk_CmdData_005B9CF4.h"

extern "C" const Unk_CmdData_005B9CF4 data_005B9CF4;
extern "C" const Unk_Table17_005B9CF4 data_005B9E40;
extern "C" u8 *sub_main_004BE900(u8 *arg0);

static __forceinline Unk_Cmd_005B9CF4 *PutCmd(Unk_Cmd_005B9CF4 *out, Unk_Cmd_005B9CF4 cmd)
{
    u32 *dst = out->m_word;
    *dst++ = cmd.m_word[0];
    *dst++ = cmd.m_word[1];
    *dst++ = cmd.m_word[2];
    *dst = cmd.m_word[3];
    return out + 1;
}

extern "C" Unk_Cmd_005B9CF4 *sub_main_00324114(void *self, Unk_Cmd_005B9CF4 *out, u8 *arg2)
{
    {
        const u8 *p = sub_main_004BE900(arg2);
        const u8 *p_in1 = p;
        if (p[0] != 0) {
            const u8 * p_in = p;
            Unk_Table4_005B9CF4 first = data_005B9CF4.m_EC;
            Unk_Table8_005B9CF4 second = data_005B9CF4.m_FC;
            Unk_Table8_005B9CF4 third = data_005B9CF4.m_11C;
            u32 c = third.m_value[p_in[2]];
            Unk_Cmd_005B9CF4 cmd = data_005B9CF4.m_13C;
            u32 *list2 = cmd.m_word;
            list2[2] = (((u32) (first.m_value[p_in1[0]])) | (((u32) (first.m_value[p_in1[0]])) << 8)) | ((((u32) (second.m_value[p_in1[1]])) << 16) | (c << 20)) | (((u32) (second.m_value[p_in1[1]])) << 24) | (c << 28);
            return PutCmd(out, cmd);
        } else if (p_in1[3] != 0) {
            Unk_Table17_005B9CF4 table = data_005B9E40;
            Unk_Cmd_005B9CF4 cmd = data_005B9CF4.m_190;
            u32 *list1 = table.m_value;
            cmd.m_word[2] = list1[p_in1[3]];
            return PutCmd(out, cmd);
        }
    }
    *out = data_005B9CF4.m_DC;
    return out + 1;
}
