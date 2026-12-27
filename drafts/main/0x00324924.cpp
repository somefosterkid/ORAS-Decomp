//@flags: fpregO2
//! 0x00324924 sub_main_00324924
#include "types.h"
#include "nw/lyt/Material.h"
#include "main/Unk_CmdData_005B9CF4.h"
#include "nw/gfx_ResTexEnvStage.h"

extern "C" {
const Unk_TexEnvStage *sub_main_004BE8B4(const nw::lyt::Material *mat);
extern const Unk_CmdData_005B9CF4 data_005B9CF4;
}

static inline Unk_TexEnvColor PackColor(const nw::lyt::MaterialColor &c) {
    return reinterpret_cast<const Unk_TexEnvColor &>(c);
}

static inline u32 Min(u32 b, u32 a) {
    return a < b ? a : b;
}

static inline bool HasSource4(const Unk_TexEnvStageWord &w) {
    switch (w.source0) {
    case 4: return true;
    }
    switch (w.source1) {
    case 4: return true;
    }
    switch (w.source2) {
    case 4: return true;
    }
    return false;
}

static inline bool BufferBit(Unk_TexEnvStageWord w) {
    if (w.writeBuffer) {
        return true;
    }
    return false;
}

template <int Pos, int Len>
static inline u32 Bits(const u32 &value) {
    u32 mask = (1u << Len) - 1;
    return (value >> Pos) & mask;
}

static inline u32 Lookup(const u32 *table, u32 i) {
    return table[i];
}

// the RGB part of one color, the alpha part of another
static inline u32 MixColor(Unk_TexEnvColor rgb, Unk_TexEnvColor alpha) {
    rgb.a = alpha.a;
    return rgb.raw;
}

static __forceinline void Piece1(u32 *out, const nw::lyt::Material *mat, s32 val1) { out [ 0 ] = MixColor ( PackColor ( mat -> m_colors [ 0 ] ) , PackColor ( mat -> m_colors [ 0 ] ) ) ; out [ 1 ] = val1 ; }
extern "C" u32 *sub_main_00324924(void *self, u32 *out, const nw::lyt::Material *mat) {
    s32 h3 = 8;
    u32 bufferFlags = 0;
    const Unk_Table8_005B9CF4 sourceTable = data_005B9CF4.m_20;
    const Unk_Table8_005B9CF4 combineTable = data_005B9CF4.m_40;
    const Unk_Table10_005B9CF4 operandRgbTable = data_005B9CF4.m_60;
    const Unk_Table8_005B9CF4 operandAlphaTable = data_005B9CF4.m_88;
    const Unk_Table3_005B9CF4 scaleTable = data_005B9CF4.m_A8;
    const Unk_Table6_005B9CF4 stageReg = data_005B9CF4.m_B4;
    const u32 maxStage = 6;
    u32 count = Min(maxStage, mat->m_memNum.tevStage);
    for (u32 i = 0; i < count; i++) {
        const Unk_TexEnvStage *stage = &sub_main_004BE8B4(mat)[i];
        Unk_TexEnvColor rgbColor = PackColor(mat->m_colors[stage->m_8 & 0xf]);
        Unk_TexEnvColor alphaColor = PackColor(mat->m_colors[(stage->m_8 & 0xf0) >> 4]);
        int index = 6 - count + i;
        if (i == 0 && !(HasSource4(stage->m_0) && HasSource4(stage->m_4))) {
            int k = 1;
            if (k <= index) {
                do {
                    s32 h6 = 0x0eef0eef;
                    *out++ = h6;
                    *out++ = stageReg.m_value[k] | 0x804f0000;
                    *reinterpret_cast<Unk_Cmd_005B9CF4 *>(out) = data_005B9CF4.m_CC;
                    out += 4;
                    k++;
                } while (k <= index);
                index = 0;
            } else {
                index = 0;
            }
        } else if (i - 1 <= 3) {
            s8 h0 = BufferBit(stage->m_4);
            bufferFlags |= (s16)(BufferBit(stage->m_0) << (index + 7) | (u8)h0 << (index + 11));
        }
        u32 color = MixColor(rgbColor, alphaColor);
        u32 header = stageReg.m_value[index] | 0x804f0000;
        u32 alpha = stage->m_4.raw;
        u32 rgb = stage->m_0.raw;
        s32 h4 = 12;
        s32 h5 = Lookup(sourceTable.m_value, Bits<0, 4>(rgb)) | (Lookup(sourceTable.m_value, Bits<4, 4>(rgb)) << 4) | (Lookup(sourceTable.m_value, Bits<8, 4>(rgb)) << 8) | (Lookup(sourceTable.m_value, Bits<0, 4>(alpha)) << 16) | (Lookup(sourceTable.m_value, Bits<4, 4>(alpha)) << 20);
        u32 source = h5 | (Lookup(sourceTable.m_value, Bits<8, 4>(alpha)) << 24);
        u32 h2 = Lookup(operandRgbTable.m_value, Bits<12, 4>(rgb)) | (Lookup(operandRgbTable.m_value, Bits<16, 0x10>(rgb)) << 4) | (Lookup(operandRgbTable.m_value, Bits<20, 4>(rgb)) << h3) | (Lookup(operandAlphaTable.m_value, Bits<0x10, 4>(alpha)) << h4) | (Lookup(operandAlphaTable.m_value, Bits<16, 4>(alpha)) << 16);
        u32 operand = h2 | (Lookup(operandAlphaTable.m_value, Bits<20, 4>(alpha)) << 20);
        u32 combine = Lookup(combineTable.m_value, Bits<24, 4>(rgb)) | (Lookup(combineTable.m_value, Bits<24, 4>(alpha)) << 16);
        u32 scale = Lookup(scaleTable.m_value, Bits<28, 2>(rgb)) | (Lookup(scaleTable.m_value, Bits<28, 2>(alpha)) << 16);
        out[0] = source;
        out[1] = header;
        out[2] = operand;
        out[3] = combine;
        out[4] = color;
        out[5] = scale;
        out += 6;
    }
    Piece1(out, mat, 0x000f00fd);
    out[2] = bufferFlags;
    u32 * h1 = out + 4;
    out[3] = 0x000200e0;
    return h1;
}
