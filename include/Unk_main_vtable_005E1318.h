#ifndef UNK_MAIN_VTABLE_005E1318_H
#define UNK_MAIN_VTABLE_005E1318_H
#include "MathTypes.h"

#include "types.h"
#include "main/ModelInstanceData.h"
#include "Unk_main_vtable_005DDFEC.h"

class Unk_00399A70_Sheet;

// Typed by g6w167 from the methods of vtable slots and the ctors: field offsets and access
// widths are the game's, names are guesses (m_unkXX). void* = loaded then dereferenced.
// Slots 0 and 1 are the destructors; slot N sits at vtable +4*N.
// Sibling classes (identical vtable targets / slots of theirs): Unk_main_vtable_005E118C 67/72, Unk_DllField_vtable_001074DC 66/72, Unk_DllBattle_vtable_000E625C 66/72.
// The shared slots are inherited code, so the shared field offsets are a common base layout.
class Unk_main_vtable_005E1318 {
public:
    virtual void vf0() = 0;  // code.bin:00489FE8
    virtual void vf1() = 0;  // code.bin:00489F38
    virtual void vf2() = 0;  // code.bin:004823A4
    virtual void vf3(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:0039A284
    virtual void vf4() = 0;  // code.bin:0039A310
    virtual void vf5() = 0;  // code.bin:00489BC4
    virtual void vf6() = 0;  // code.bin:003968C0
    virtual void vf7() = 0;  // code.bin:003979E8
    virtual void vf8() = 0;  // code.bin:00397860
    virtual void vf9() = 0;  // code.bin:0039771C
    virtual void vf10() = 0;  // code.bin:0039904C
    virtual void vf11() = 0;  // code.bin:00398CC4
    virtual void vf12() = 0;  // code.bin:00398A0C
    virtual void vf13() = 0;  // code.bin:00397D64
    virtual void vf14() = 0;  // code.bin:005435D4
    virtual void vf15() = 0;  // code.bin:004CD070
    virtual void vf16(u32 a1) = 0;  // code.bin:00396580
    virtual void vf17() = 0;  // code.bin:004CCD54
    virtual void vf18(u32 a1) = 0;  // code.bin:00396558
    virtual void vf19() = 0;  // code.bin:004CE05C
    virtual void vf20(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00489934
    virtual void vf21(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:004CD688
    virtual void vf22() = 0;  // code.bin:004CCFF0
    virtual void vf23(u32 a1) = 0;  // code.bin:004CCFFC
    virtual void vf24(u32 a1) = 0;  // code.bin:004CCD64
    virtual void vf25(u32 a1, u32 a2) = 0;  // code.bin:004CD978
    virtual s32 vf26(u8 a1) = 0;  // code.bin:00399A38
    virtual void vf27(u32 a1) = 0;  // code.bin:004CDC4C
    virtual void vf28(u8 a1, s32 a2) = 0;  // code.bin:00398F40
    virtual void vf29(u32 a1, u32 a2) = 0;  // code.bin:004CD914
    virtual void vf30(u32 a1) = 0;  // code.bin:00399A00
    virtual void vf31(u32 a1) = 0;  // code.bin:003995D4
    virtual void vf32(u32 a1) = 0;  // code.bin:004CDC14
    virtual void vf33(u32 a1, u32 a2) = 0;  // code.bin:00398ED4
    virtual void vf34() = 0;  // code.bin:004CCD84
    virtual void vf35() = 0;  // code.bin:004CCD90
    virtual void vf36() = 0;  // code.bin:004CCD4C
    virtual void vf37(u32 a1) = 0;  // code.bin:004CD040
    virtual void vf38(u32 a1, u32 a2) = 0;  // code.bin:0039694C
    virtual void vf39(u32 a1) = 0;  // code.bin:004CD4FC
    virtual void vf40() = 0;  // code.bin:004CD1B8
    virtual void vf41() = 0;  // code.bin:004CD2A0
    virtual void vf42(u32 a1) = 0;  // code.bin:004CD1C4
    virtual void vf43(u32 a1) = 0;  // code.bin:004CD0D8
    virtual void vf44(u32 a1) = 0;  // code.bin:004CD258
    virtual void vf45(u32 a1, u32 a2) = 0;  // code.bin:00396CE8
    virtual void vf46(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00481044
    virtual void vf47(u32 a1) = 0;  // code.bin:004EDA5C
    virtual void vf48(u32 a1, u32 a2) = 0;  // code.bin:004814B4
    virtual void vf49(u32 a1, u32 a2) = 0;  // code.bin:00399450
    virtual void vf50(u32 a1) = 0;  // code.bin:004ED9C0
    virtual void vf51(u32 a1) = 0;  // code.bin:00481010
    virtual void vf52(u32 a1) = 0;  // code.bin:004ED950
    virtual void vf53(u32 a1) = 0;  // code.bin:00481480
    virtual void vf54(u32 a1) = 0;  // code.bin:004ED9F4
    virtual void vf55() = 0;  // code.bin:00397B9C
    virtual void vf56(u32 a1) = 0;  // code.bin:004EDA28
    virtual void vf57(u32 a1) = 0;  // code.bin:003977F0
    virtual void vf58(u32 a1) = 0;  // code.bin:004ED98C
    virtual void vf59(u32 a1, f32 f0, f32 f1) = 0;  // code.bin:00482210
    virtual void vf60() = 0;  // code.bin:004CD820
    virtual void vf61(u32 a1) = 0;  // code.bin:004EDA90
    virtual void vf62(u32 a1) = 0;  // code.bin:004EDAE4
    virtual void vf63(u32 a1) = 0;  // code.bin:004ED91C
    virtual void vf64(u32 a1, u32 a2) = 0;  // code.bin:00480F14
    virtual void vf65(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00488578
    virtual void vf66(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00480DC8
    virtual void vf67(u32 a1) = 0;  // code.bin:00482204
    virtual void vf68(u32 a1, u32 a2) = 0;  // code.bin:00480C70
    virtual void vf69() = 0;  // code.bin:00397CE4
    virtual void vf70(u32 a1) = 0;  // code.bin:004822CC
    virtual void vf71(u32 a1) = 0;  // code.bin:00482280
    virtual void vf72(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00489B2C

    s32 GetMaterialNum() const {
        s32 num = 0;
        if (m_28 != 0) {
            num = m_28->m_materialNum;
        }
        return num;
    }
    ModelCommand *GetCommands() const { return m_2c != 0 ? m_2c->m_c : 0; }

    void* m_4;  // +0x4
    void* m_8;  // +0x8
    void* m_c;  // +0xC
    u32 m_10;  // +0x10
    void* m_14;  // +0x14
    u8 m_pad18[0x4];  // +0x18
    u32 m_1c;  // +0x1C
    ModelResRef m_20;  // +0x20
    ModelRes *m_28;  // +0x28
    Unk_main_vtable_005DDFEC *m_2c;  // +0x2C
    ModelMaterialState *m_30;  // +0x30, two words filled by 0x004BBD24
    u32 m_34;  // +0x34
    u8 m_38[0xC];  // +0x38, the block filled by 0x004BB64C starts here
    void* m_44;  // +0x44
    u8 m_pad48[0x4];  // +0x48
    void* m_4c;  // +0x4C
    u8 m_pad50[0x8];  // +0x50
    u32 m_58;  // +0x58
    void* m_5c;  // +0x5C
    u8 m_pad60[0x8];  // +0x60
    ModelColor **m_68;  // +0x68, six per material
    Unk_00399A70_Sheet *m_6c;  // +0x6C, one per material
    ModelDrawEntry *m_70;  // +0x70
    u32 m_74;  // +0x74
    u8 *m_78;  // +0x78, the layer of each material
    void **m_7c;  // +0x7C, one per material
    ModelTextureSet *m_80;  // +0x80, one per material
    Mtx34 m_84;  // +0x84
    u8 m_padB4[0x8];  // +0xB4
    u32 m_bc;  // +0xBC
    u8 m_padC0[0x18];  // +0xC0
    u32 m_d8;  // +0xD8
    u8 m_padDC[0x8];  // +0xDC
    u32 m_e4;  // +0xE4, flags
    u8 m_padE8[0x14];  // +0xE8
    f32 m_fc;  // +0xFC
    Mtx34 m_100;  // +0x100, m_84 without its translation
    Vec3 m_130;  // +0x130, the translation of m_84
    void* m_13c;  // +0x13C
    u8 m_pad140[0x14];  // +0x140
    void* m_154;  // +0x154
    void **m_158;  // +0x158, one per material
    u8 m_pad15C[0x4];  // +0x15C
    void* m_160;  // +0x160
    void* m_164;  // +0x164
    u8 m_pad168[0x4];  // +0x168
    u32 m_16c;  // +0x16C
    void* m_170;  // +0x170
    u32 m_174;  // +0x174
    void* m_178;  // +0x178
    u32 m_17c;  // +0x17C
    u8 m_pad180[0x8];
    u32 m_188;  // +0x188, classgrow: game access sites
    void *m_18c;  // +0x18C  // fieldinfer: was u32, 2 fn (asm)
    void *m_190;  // +0x190  // fieldinfer: was u32, 3 fn (asm)
    u8 m_pad194[0x4];  // +0x194
    u32 m_198;  // +0x198
    u8 m_pad19C[0xC];  // +0x19C
    u32 m_1a8;  // +0x1A8
    u8 m_pad1AC[0x28];  // +0x1AC
    u32 m_1d4;  // +0x1D4
    u32 m_1d8;  // +0x1D8
    u8 m_pad1DC[0x18];  // +0x1DC
    void *m_1f4;  // +0x1F4  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_1F8[0x3730];
    u32 m_3928;  // +0x3928, classgrow: game access sites
    u32 m_392c;  // +0x392c, classgrow: game access sites
    Vec4 m_3930;  // fieldinfer: +0x3930, 1 fn (asm, moved as one)
    u8 unk_3940[0x170];
    void *m_3ab0;  // fieldinfer: +0x3ab0, 1 fn (asm)
    u8 unk_3AB4[0x1c];
    u32 m_3ad0;  // +0x3ad0, classgrow: game access sites
    u32 m_3ad4;  // +0x3ad4, classgrow: game access sites
    u32 m_3ad8;  // +0x3ad8, classgrow: game access sites
    u32 m_3adc;  // +0x3adc, classgrow: game access sites
    u32 m_3ae0;  // +0x3ae0, classgrow: game access sites
};

#endif

