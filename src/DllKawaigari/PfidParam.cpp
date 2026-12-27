//@flags: fpreg
//~ DllKawaigari:0x000386F4 _ZN30Unk_DllKawaigari_this_000385D423f_DllKawaigari_000386F4EPKhPK9PfidParam
#include "DllKawaigari/Unk_DllKawaigari_this_000385D4.h"

s32 Unk_DllKawaigari_this_000385D4::f_DllKawaigari_000386F4(const u8 *rgb, const PfidParam *param)
{
    s16 level;
    f_DllKawaigari_000385D4(rgb);
    AttributeInput input;
    input.SetImage(m_24, m_18, m_1C);
    s32 num = m_C->Exec(&input, param);
    PfidFace face;
    PfidPointS32 point[83];
    if (num > 0) {
        const PfidOutput *output = &m_C->m_14;
        m_8->SetFaces(output);
        for (s32 i = 0; i < num; i++) {
            m_C->GetPoints(i, point);
            m_8->SetPoints(i, point);
            output->GetFace(i, &face);
            input.face = face;
            m_0->Exec(&input, m_4);
            const BlinkFunc *blink = static_cast<BlinkFunc *>(m_0->m_func[0]);
            FaceAnalysisResult *result = m_8;
            s16 a = blink->m_8;
            s16 b = blink->m_a;
            if ((u32)i < 5) {
                result->blinkA[i] = a;
                result->blinkB[i] = b;
            }
            const SmileFunc *smile = static_cast<SmileFunc *>(m_0->m_func[1]);
            level = smile->m_8;
            result = m_8;
            if ((u32)i < 5) {
                result->smile[i] = level;
            }
        }
    }
    return num;
}
