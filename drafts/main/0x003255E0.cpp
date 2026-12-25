//! 0x003255E0 sub_main_003255E0
#include "types.h"
#include "main/Unk_sub_main_003255E0.h"

extern "C" s32 sub_main_00149874(const Unk_003255E0_FileHeader *header, u32 signature, u32 version, s32 count);
extern "C" void sub_main_00320A78(Unk_003255E0_GroupContainer *groups, Unk_003255E0_Group *group);
extern "C" void sub_main_003221E0(Unk_003255E0_Pane *parent, Unk_003255E0_Pane *child);
extern "C" Unk_003255E0_Group *sub_main_003233D8(void *mem, const Unk_003255E0_Block *block, Unk_003255E0_Pane *root, Unk_003255E0_Layout *layout, s32 a4);
extern "C" Unk_003255E0_Allocator *data_006173B4;

static __forceinline void *Alloc(u32 size)
{
    return data_006173B4->Alloc(size, 4);
}

extern "C" s32 sub_main_003255E0(Unk_003255E0_Layout *self, const Unk_003255E0_FileHeader *header, void *resAccessor, s32 arg3)
{
    sub_main_00149874(header, 0x54594C43, 0x02020000, 1);
    Unk_003255E0_Pane *parentPane = 0;
    Unk_003255E0_Pane *lastPane = 0;
    Unk_003255E0_ResBlockSet set;
    set.m_textureList = 0;
    set.m_fontList = 0;
    set.m_materialList = 0;
    set.m_resAccessor = resAccessor;
    bool rootGroupDone = false;
    s32 groupLevel = 0;
    const Unk_003255E0_Block *block = (const Unk_003255E0_Block *)((const u8 *)header + header->m_headerSize);
    s32 n = header->m_dataBlocks;
    if (arg3 != 0) {
        for (s32 j = 0; j < 16; j++) {
            s32 val = 1;
            s32 n_in = n;
            self->m_paneLists[j] = (Unk_003255E0_Pane **)Alloc((n_in / 2 + val) * sizeof(Unk_003255E0_Pane *));
            self->m_paneCounts[j] = 0;
        }
    }
    for (s32 i = 0; i < n; i++) {
        s32 kind = block->m_kind;
        switch (kind) {
        case 0x316E6170:
        case 0x31636970:
        case 0x31747874:
        case 0x31646E77:
        case 0x31646E62:
            {
                Unk_003255E0_Pane *pane = self->BuildPaneObj(kind, block, set, arg3);
                if (pane != 0) {
                    if (self->m_rootPane == 0) {
                        self->m_rootPane = pane;
                    }
                    if (parentPane != 0) {
                        sub_main_003221E0(parentPane, pane);
                    }
                    Unk_003255E0_Pane * pane_in = pane;
                    if (arg3 != 0) {
                        u32 group = pane_in->m_b8 & 0xF;
                        self->m_paneLists[group][self->m_paneCounts[group]] = pane_in;
                        self->m_paneCounts[group]++;
                    }
                    lastPane = pane_in;
                }
                break;
            }
        case 0x3174796C:
            self->m_layoutSize = ((const Unk_003255E0_LayoutBlock *)block)->m_layoutSize;
            break;
        case 0x316C7874:
            set.m_textureList = block;
            break;
        case 0x316C6E66:
            set.m_fontList = block;
            break;
        case 0x3174616D:
            set.m_materialList = block;
            break;
        case 0x31647375:
            lastPane->m_extUserDataList = block;
            break;
        case 0x31736170:
            parentPane = lastPane;
            break;
        case 0x31656170:
            lastPane = parentPane;
            parentPane = lastPane->m_parent;
            break;
        case 0x31737267:
            groupLevel++;
            break;
        case 0x31707267:
            if (!rootGroupDone) {
                rootGroupDone = true;
                Unk_003255E0_GroupContainer *groups = (Unk_003255E0_GroupContainer *)Alloc(sizeof(Unk_003255E0_GroupContainer));
                if (groups != 0) {
                    groups->Init();
                }
                self->m_groups = groups;
            } else if (self->m_groups != 0 && groupLevel == 1) {
                Unk_003255E0_Pane *root = self->m_rootPane;
                void *mem = Alloc(sizeof(Unk_003255E0_Group));
                if (mem != 0) {
                    Unk_003255E0_Group *made = sub_main_003233D8(mem, block, root, self, arg3);
                    if (made != 0) {
                        sub_main_00320A78(self->m_groups, made);
                    }
                }
            }
            break;
        case 0x31657267:
            groupLevel--;
            break;
        }
        block = (const Unk_003255E0_Block *)((const u8 *)block + block->m_size);
    }
    return 1;
}
