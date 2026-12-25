#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F1E0_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F1E0_H

#include "types.h"
#include "Unk_Result.h"
#include "DllTitle/Unk_DllTitle_000157CC_Arg0.h"

struct Unk_DllTitle_FileBase;
extern "C" Unk_Result sub_DllTitle_00000520(Unk_DllTitle_FileBase *file, const wchar_t *path, u32 mode);

// The open file of an nn::fs stream: handle and two 64-bit values kept as word pairs.
struct Unk_DllTitle_FileBase {
    u32 m_handle;  // +0x0: bit 0 is a flag
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;

    Unk_DllTitle_FileBase() : m_handle(0), m_4(0), m_8(0), m_C(0), m_10(0) {}
    Unk_Result Open(const wchar_t *path, u32 mode) {
        m_C = 0;
        m_10 = 0;
        m_4 = 0;
        m_8 = 0;
        return sub_DllTitle_00000520(this, path, mode);
    }
};

// module DllTitle; vtable of 12 slots, table of tables at 0x0001F1A0
// RTTI: nn::fs::FileInputStream
//   base nn::fs::IInputStream at +0x0
//   base ...::FileBase at +0x4
class Unk_DllTitle_vtable_0001F1E0 : public Unk_DllTitle_FileBase, public Unk_DllTitle_ReadFile {
public:
    Unk_DllTitle_vtable_0001F1E0() {}
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual u32 GetSize();  // slot 9
    virtual void vf28();
    virtual u32 Read(void *buffer, u32 size);  // slot 11
};

#endif
