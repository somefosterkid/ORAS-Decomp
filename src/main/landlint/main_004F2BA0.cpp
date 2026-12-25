//! 0x004F2BA0 _ZTv0_n16_N23Unk_FileStream_004F2B044SeekExi
#include "main/Unk_FileStream_004F2B04.h"
void Unk_FileStream_004F2B04::Seek(s64 offset, s32 base) {
    sub_00132CC8(&m_file, offset, base);
}
