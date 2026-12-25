//@flags: fpreg
//! 0x00327908 _ZN2nw3lyt8Material10ReserveMemEhhhhhh
#include "types.h"
#include "nw/lyt/MaterialRes.h"

extern "C" void sub_main_00166864(void *p);
extern "C" void *sub_main_0014A050(s32 size, s32 align);

namespace nw {
namespace lyt {

static __forceinline void ClearNum(MaterialMemNum &n) {
    n.texMap = 0;
    n.texSrt = 0;
    n.texCoordGen = 0;
    n.tevStage = 0;
    n.alphaCompare = 0;
    n.blendMode = 0;
}

void Material::ReserveMem(u8 texMapNum, u8 texSrtNum, u8 texCoordGenNum, u8 tevStageNum, u8 alphaCompare, u8 blendMode) {
    if (m_cap.texMap < texMapNum || m_cap.texSrt < texSrtNum || m_cap.texCoordGen < texCoordGenNum || m_cap.tevStage < tevStageNum || m_cap.alphaCompare < alphaCompare || m_cap.blendMode < blendMode) {
        if (m_mem) {
            sub_main_00166864(m_mem);
            m_mem = 0;
            ClearNum(m_cap);
            ClearNum(m_memNum);
        }
        void *mem = sub_main_0014A050(sizeof(TexMap) * texMapNum + sizeof(TexSRT) * texSrtNum + sizeof(TexCoordGen) * texCoordGenNum + sizeof(AlphaCompare) * alphaCompare + sizeof(BlendMode) * blendMode + sizeof(TevStage) * tevStageNum, 4);
        m_mem = static_cast<u8 *>(mem);
        if (mem) {
            m_cap.texMap = texMapNum;
            m_cap.texSrt = texSrtNum;
            m_cap.texCoordGen = texCoordGenNum;
            m_cap.tevStage = tevStageNum;
            m_cap.alphaCompare = alphaCompare;
            m_cap.blendMode = blendMode;
            m_memNum.texSrt = m_cap.texSrt;
            TexSRT *ary = OffsetToPtr<TexSRT>(mem, TexSrtOffset(m_cap));
            for (u32 i = 0, n = m_memNum.texSrt; i < n; ++i) {
                {
                    f32 kept1 = 0.0f;
                    TexSRT &s = ary[i];
                    s.translate.y = s.translate.x = s.rotate = kept1;
                    s.translate.y = kept1;
                    s.rotate = kept1;
                    s.scale.y = s.scale.x = 1.0f;
                }
            }
            m_memNum.alphaCompare = m_cap.alphaCompare;
            if (m_memNum.alphaCompare) {
                *GetAlphaComparePtr() = AlphaCompare();
            }
            m_memNum.blendMode = m_cap.blendMode;
            if (m_memNum.blendMode) {
                *GetBlendModePtr() = BlendMode();
            }
        }
    }
}

}  // namespace lyt
}  // namespace nw
