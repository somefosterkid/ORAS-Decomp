//! 0x003255E0 sub_main_003255E0
#include "types.h"
#include "main/Unk_sub_main_003255E0.h"

extern "C" s32 sub_main_00149874(const Unk_003255E0_FileHeader *header, u32 signature, u32 version, s32 count);
extern "C" void sub_main_00320A78(Unk_003255E0_GroupContainer *groups, Unk_003255E0_Group *group);
extern "C" void sub_main_003221E0(Unk_003255E0_Pane *parent, Unk_003255E0_Pane *child);
extern "C" Unk_003255E0_Group *sub_main_003233D8(void *mem, const Unk_003255E0_Block *block, Unk_003255E0_Pane *root, Unk_003255E0_Layout *layout, s32 a4);
extern "C" Unk_003255E0_Allocator *data_006173B4;



extern "C" s32 sub_main_003255E0(Unk_003255E0_Layout *self, const Unk_003255E0_FileHeader *header, void *resAccessor, s32 arg3)
{
    Unk_003255E0_Pane *lastPane;
    Unk_003255E0_Layout * h0;
    const Unk_003255E0_FileHeader * h3 = header;
    header = h3;
    const Unk_003255E0_FileHeader * h12 = header;
    sub_main_00149874(h12, 0x54594C43, 0x02020000, 1);
    Unk_003255E0_Pane *parentPane = 0;
    Unk_003255E0_ResBlockSet set;
    set.m_textureList = 0;
    Unk_003255E0_ResBlockSet h1 = set;
    lastPane = 0;
    h1.m_fontList = 0;
    set.m_materialList = 0;
    set.m_resAccessor = resAccessor;
    bool rootGroupDone = false;
    u16 h5 = h12->m_headerSize;
    const Unk_003255E0_Block *block = (const Unk_003255E0_Block *)((const u8 *)h12 + h5);
    s32 n = h12->m_dataBlocks;
    s32 groupLevel = 0;
    s32 h16 = arg3;
    if (h16 != 0) {
        {
            s32 j = 0;
            do {
                s32 val = 1;
                s32 n_in = n;
                self->m_paneLists[j] = (Unk_003255E0_Pane **)data_006173B4->Alloc(((n_in / 2 + val) * sizeof(Unk_003255E0_Pane *)), 4);
                self->m_paneCounts[j] = 0;
                j++;
            } while (j < 16);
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
            s32 h7 = kind;
            {
                Unk_003255E0_Pane *pane = self->BuildPaneObj(h7, block, set, arg3);
                if (pane != 0) {
                    h0 = self;
                    if (h0->m_rootPane == 0) {
                        h0->m_rootPane = pane;
                    }
                    if (parentPane != 0) {
                        Unk_003255E0_Pane * h6 = pane;
                        sub_main_003221E0(parentPane, h6);
                    }
                    Unk_003255E0_Pane * pane_in = pane;
                    Unk_003255E0_Layout * h15 = self;
                    if (arg3 != 0) {
                        u32 group = pane_in->m_b8 & 0xF;
                        Unk_003255E0_Layout * h4 = h15;
                        u32 h17 = group;
                        Unk_003255E0_Layout * h19 = h4;
                        u32 h2 = h19->m_paneCounts[h17];
                        Unk_003255E0_Layout * h20 = self;
                        h20->m_paneLists[group][h2] = pane_in;
                        h20->m_paneCounts[group]++;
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
            const Unk_003255E0_Block * h8 = block;
            lastPane->m_extUserDataList = h8;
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
            s32 h13 = arg3;
            Unk_003255E0_Layout * h18 = self;
            if (!rootGroupDone) {
                rootGroupDone = true;
                Unk_003255E0_GroupContainer *groups = (Unk_003255E0_GroupContainer *)data_006173B4->Alloc(sizeof(Unk_003255E0_GroupContainer), 4);
                if (groups != 0) {
                    groups->Init();
                }
                Unk_003255E0_GroupContainer * h14 = groups;
                h18->m_groups = h14;
            } else if (self->m_groups != 0 && groupLevel == 1) {
                void *mem = data_006173B4->Alloc(sizeof(Unk_003255E0_Group), 4);
                if (mem != 0) {
                    Unk_003255E0_Pane * h9 = self->m_rootPane;
                    Unk_003255E0_Group *made = sub_main_003233D8(mem, block, h9, self, h13);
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
        const u8 * h11 = (const u8 *)block;
        block = (const Unk_003255E0_Block *)(h11 + block->m_size);
    }
    return 1;
}
