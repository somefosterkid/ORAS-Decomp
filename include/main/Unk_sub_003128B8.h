#ifndef INCLUDE_MAIN_UNK_SUB_003128B8_H
#define INCLUDE_MAIN_UNK_SUB_003128B8_H
#include "types.h"
// self-relative offset inside a loaded resource; 0 means none
struct Unk_003128B8_Offset {
    s32 m_0;
};
struct Unk_003128B8_DicNode {
    u8 pad_0[0xc];
    Unk_003128B8_Offset m_data;
};
struct Unk_003128B8_Dic {
    u8 pad_0[0x1c];
    Unk_003128B8_DicNode m_nodes[1];
};
struct Unk_003128B8_Member {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_c[4];
    s32 m_10;
    s32 m_14;
};
struct Unk_003128B8_Model {
    u8 pad_0[0x10];
    s32 m_10;
    Unk_003128B8_Offset m_14;
};
struct Unk_003128B8_Res {
    u32 m_0;
    u8 pad_4[0x28];
    Unk_003128B8_Offset m_2c;
};
class Unk_003128B8_Allocator {
public:
    virtual ~Unk_003128B8_Allocator();
    virtual void *Alloc(u32 size, s32 alignment);
    virtual void Free(void *p);
};
class Unk_003128B8_Object {
public:
    virtual ~Unk_003128B8_Object();
    Unk_003128B8_Allocator *m_4;
    Unk_003128B8_Model *m_8;
    u8 pad_c[0x18];
    void **m_24;
    u8 pad_28[0xc];
    void **m_34;
    u8 pad_38[0xc];
    void **m_44;
    u8 pad_48[0xc];
    void **m_54;
    u8 pad_58[0x10];
};
struct Unk_003128B8_Holder {
    u8 pad_0[0xc];
    Unk_003128B8_Object **m_c;
};
struct Unk_003128B8_Self {
    u8 pad_0[8];
    Unk_003128B8_Res *m_8;
    u8 pad_c[0x1c];
    Unk_003128B8_Holder *m_28;
    u8 pad_2c[0x20];
    u8 m_4c[0xfc];
    u8 *m_148;
    u8 m_14c[0x24];
    Unk_003128B8_Object *m_170;
};
struct Unk_003128B8_Option {
    signed int m_0 : 8;
};
#endif
