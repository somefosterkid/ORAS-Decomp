#ifndef INCLUDE_UNK_SUB_MAIN_003255E0_H
#define INCLUDE_UNK_SUB_MAIN_003255E0_H
#include "types.h"

struct Unk_003255E0_FileHeader {
    u32 m_signature;
    u16 m_byteOrder;
    u16 m_headerSize;
    u32 m_version;
    u32 m_fileSize;
    u16 m_dataBlocks;
    u16 pad_12;
};

struct Unk_003255E0_Size {
    f32 m_width;
    f32 m_height;
};

struct Unk_003255E0_Block {
    s32 m_kind;
    s32 m_size;
};

struct Unk_003255E0_LayoutBlock {
    Unk_003255E0_Block m_header;
    u8 m_8[4];
    Unk_003255E0_Size m_layoutSize;
};

struct Unk_003255E0_ResBlockSet {
    const Unk_003255E0_Block *m_textureList;
    const Unk_003255E0_Block *m_fontList;
    const Unk_003255E0_Block *m_materialList;
    void *m_resAccessor;
};

struct Unk_003255E0_Pane {
    u8 m_0[0xC];
    Unk_003255E0_Pane *m_parent;
    u8 m_10[0xA0];
    const Unk_003255E0_Block *m_extUserDataList;
    u8 m_b4[4];
    u8 m_b8;
};

struct Unk_003255E0_Node {
    Unk_003255E0_Node *m_next;
    Unk_003255E0_Node *m_prev;
};

struct Unk_003255E0_GroupContainer {
    s32 m_size;
    Unk_003255E0_Node m_node;

    void Init() {
        m_node.m_next = &m_node;
        m_size = 0;
        m_node.m_prev = &m_node;
    }
};

struct Unk_003255E0_Group {
    u8 m_0[0x2C];
};

struct Unk_003255E0_Allocator {
    virtual void v0();
    virtual void v1();
    virtual void *Alloc(u32 size, u32 align);
};

struct Unk_003255E0_Layout {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual Unk_003255E0_Pane *BuildPaneObj(s32 kind, const Unk_003255E0_Block *block,
                                            const Unk_003255E0_ResBlockSet &set, s32 a4);

    u8 m_4[0xC];
    Unk_003255E0_Pane *m_rootPane;
    Unk_003255E0_GroupContainer *m_groups;
    Unk_003255E0_Size m_layoutSize;
    Unk_003255E0_Pane **m_paneLists[16];
    s32 m_paneCounts[16];
};
#endif
