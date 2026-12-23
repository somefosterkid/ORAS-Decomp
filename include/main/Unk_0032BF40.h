#ifndef UNK_MAIN_0032BF40_H
#define UNK_MAIN_0032BF40_H
#include "types.h"
// Records used by sub_main_0032BF40; names and field meanings are unknown, only the offsets are the game's.
struct Unk_Source_0032BF40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void *vf6(s32 key, const char *first, const char *second, s32 flags);
    u8 m_4;
    __forceinline void *Find(s32 key, const char *first, const char *second) {
        if (m_4) {
            return vf6(key, first, second, 0);
        }
        return 0;
    }
};
struct Unk_Store_0032BF40 {
    u8 unk_0[0xC];
    u8 m_C[4];
};
struct Unk_Owner_0032BF40 {
    u8 unk_0[4];
    void *m_4;
    u8 unk_8[0x108];
    Unk_Store_0032BF40 *m_110;
    Unk_Source_0032BF40 *m_114;
};
struct Unk_Info_0032BF40 {
    u8 unk_0[0x38];
    void *m_38;
};
struct Unk_Target_0032BF40 {
    u8 unk_0[0x10];
    Unk_Info_0032BF40 *m_10;
    u8 unk_14[0x98];
    s32 m_AC;
};
struct Unk_Request_0032BF40 {
    s32 m_0;
    u8 unk_4[4];
    u8 m_8;
    s8 m_9;
};
struct Unk_Preset_0032BF40 {
    s32 m_0;
    u8 unk_4[5];
    s8 m_9;
};
struct Unk_Pair_0032BF40 {
    s32 m_0;
    void *m_4;
};
struct Unk_Option_0032BF40 {
    s32 m_0;
    u8 m_4;
    s32 m_8;
};
struct Unk_Work_0032BF40 {
    void *m_0;
    Unk_Store_0032BF40 *m_4;
    Unk_Pair_0032BF40 *m_8;
    Unk_Info_0032BF40 *m_C;
};
#endif
