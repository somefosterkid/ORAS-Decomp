#ifndef DLLBATTLE_UNK_DLLBATTLE_000752C8_H
#define DLLBATTLE_UNK_DLLBATTLE_000752C8_H
#include "types.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000430(void *dst, const void *src, u32 n);
struct Unk_DllBattle_000752C8_Msg {
    u16 m_id;
    u16 m_size;
    u8 m_data[0x1774];
    void Set(u16 id, const void *data, u32 size) {
        if (size >= sizeof(m_data)) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        m_id = id;
        m_size = size;
        sub_DllBattle_00000430(m_data, data, size);
    }
};
struct Unk_DllBattle_000752C8_Obj {
    const u8 *m_0;  // received answer, first byte 0 = none (DllBattle 0x12838)
    u32 m_4;
    Unk_DllBattle_000752C8_Msg m_msg;
    u8 m_1780;
    u8 m_1781;
    u8 m_1782;
    union {
        u8 m_1783;
        struct {
            u8 m_1783_lo : 4;
            u8 m_1783_hi : 4;
        };
    };
    void Start(u32 id, const void *data, u32 size) {
        if (m_1782 != 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        m_1782 = 1;
        m_1780 = id;
        m_msg.Set(id, data, size);
        m_0 = 0;
        m_4 = 0;
        m_1783_lo = 0;
    }
};
struct Unk_DllBattle_000752C8_Entry {
    Unk_DllBattle_000752C8_Obj *m_obj;
    u8 m_4[7];
    u8 m_flag;
};
struct Unk_DllBattle_000752C8_Owner {
    u8 m_0[0x1C];
    Unk_DllBattle_000752C8_Entry m_entries[4];
};
#endif
