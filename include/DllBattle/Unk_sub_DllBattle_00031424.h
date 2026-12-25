#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_00031424_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_00031424_H
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"

// battle context as sub_DllBattle_00031424 reads it
struct Unk_sub_DllBattle_00031424_Ctx {
    u8 unk_0[0xC];
    CmdPacketBuf *m_c;
    u8 unk_10[0x437C - 0x10];
    u8 m_437c[0x4];  // sub-object: argument 0 of sub_DllBattle_0006FCCC
};

struct Unk_sub_DllBattle_00031424_Mon {
    u8 unk_0[0x19];
    u8 m_19;
    u8 unk_1a[0x155 - 0x1A];
    u8 m_155;

    // counter kept in 0..3; false when it is already at the limit
    __forceinline bool AddCount(s32 delta) {
        if (delta > 0) {
            if (m_155 >= 3) {
                return false;
            }
            m_155 += delta;
            if (m_155 > 3) {
                m_155 = 3;
            }
        } else {
            s32 sub = -delta;
            if (m_155 == 0) {
                return false;
            }
            if (m_155 > sub) {
                m_155 -= sub;
            } else {
                m_155 = 0;
            }
        }
        return true;
    }
};

// message id with up to 8 arguments
struct Unk_sub_DllBattle_00031424_Msg {
    u16 m_id;
    u16 m_type : 7;
    u16 m_count : 7;
    u16 m_rest : 2;
    u32 m_args[8];

    __forceinline void Clear() { m_count = 0; }
    __forceinline void Setup(u16 type, u16 id) {
        m_type = type;
        m_id = id;
        Clear();
    }
    __forceinline void AddArg(u32 value) {
        if (m_count < 8) {
            m_args[m_count++] = value;
        }
    }
};

struct Unk_sub_DllBattle_00031424_Rec4 {
    u8 unk_0[0x4];
    u16 m_4;
    u8 m_6;
    u8 m_7;
    Unk_sub_DllBattle_00031424_Msg m_8;
};

struct Unk_sub_DllBattle_00031424_RecD {
    u8 unk_0[0x4];
    u8 m_4;
    u8 unk_5[0xC - 0x5];
    u8 m_c;
    u8 unk_d[0x16 - 0xD];
    u8 m_16;
    u8 m_17;
    u8 m_18;
};

union Unk_sub_DllBattle_00031424_Quad {
    u16 m_v[4];
    u32 m_w[2];
};

struct Unk_sub_DllBattle_00031424_Data {
    u8 unk_0[0x24];
    Unk_sub_DllBattle_00031424_Quad m_24;
    Unk_sub_DllBattle_00031424_Quad m_2c;
};
#endif
