// One-instruction members armlink put in place of their calls (0x003B00D4) and dropped.
#include "Unk_main_vtable_005DF880.h"
#include "Unk_main_vtable_005DF8A0.h"

//!removed _ZN24Unk_main_vtable_005DF88010SetQualityEj
void Unk_main_vtable_005DF880::SetQuality(u32 quality) {
    m_14 = quality;
}

//!removed _ZNK24Unk_main_vtable_005DF88011GetFileNameEv
const wchar_t *Unk_main_vtable_005DF880::GetFileName() const {
    return m_34;
}

//!removed _ZN24Unk_main_vtable_005DF8A010SetQualityEj
void Unk_main_vtable_005DF8A0::SetQuality(u32 quality) {
    m_14 = quality;
}

//!removed _ZNK24Unk_main_vtable_005DF8A011GetFileNameEv
const wchar_t *Unk_main_vtable_005DF8A0::GetFileName() const {
    return m_2c;
}
