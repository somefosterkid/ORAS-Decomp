//! 0x004F2C30 _ZTv0_n32_N23Unk_FileStream_004F2B0411SetPositionEx
#include "main/Unk_FileStream_004F2B04.h"
void Unk_FileStream_004F2B04::SetPosition(s64 position) {
    sub_00132B98(&m_file, position);
}
