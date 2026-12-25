#ifndef UNK_RESREFBIND_H
#define UNK_RESREFBIND_H

#include "types.h"
#include "nw_gfx_ResPtr.h"

// Binding of a resource reference object to the object its name finds in a resource file's dictionary
// (code.bin 0x00310210, 0x00310960; names are guesses).
u32 sub_002FF220(const char *s);

struct Unk_ResDicEntry {
    u8 unk_00[0xc];
    nw::gfx::ResPtr<nw::gfx::ResSceneObjectData> m_data;
};

struct Unk_ResDicRef;
Unk_ResDicEntry *sub_004B2C04(Unk_ResDicRef *dic, const char *name, u32 len);

struct Unk_ResDicRef {
    u8 *m_dic;

    Unk_ResDicRef(u8 *dic) : m_dic(dic) {}
    nw::gfx::ResSceneObjectData *Find(const char *name) {
        if (m_dic != 0 && name != 0) {
            Unk_ResDicEntry *entry = sub_004B2C04(this, name, sub_002FF220(name));
            if (entry != 0) {
                return entry->m_data.Get();
            }
        }
        return 0;
    }
};

struct Unk_ResReference : nw::gfx::ResSceneObjectData {
    u8 unk_04[0x14];
    nw::gfx::ResPtr<const char> m_path;                      // +0x18
    nw::gfx::ResPtr<nw::gfx::ResSceneObjectData> m_target;   // +0x1c
};

struct Unk_ResRefFile {
    u8 unk_00[0x28];
    nw::gfx::ResPtr<u8> m_dic28;
    u8 unk_2c[0x14];
    nw::gfx::ResPtr<u8> m_dic40;
};

struct Unk_ResBindResult {
    nw::gfx::ResSceneObjectData *m_ptr;
    bool m_ok;

    Unk_ResBindResult() : m_ptr(0), m_ok(false) {}
    Unk_ResBindResult(nw::gfx::ResSceneObjectData *ptr, bool ok) : m_ptr(ptr), m_ok(ok) {}
    Unk_ResBindResult(const Unk_ResBindResult &src) : m_ptr(src.m_ptr), m_ok(src.m_ok) {}
    __forceinline Unk_ResBindResult &operator=(const Unk_ResBindResult &src);
};

// out-of-line copy (code.bin 0x0016C00C)
void sub_0016C00C(Unk_ResBindResult *dst, const Unk_ResBindResult &src);

__forceinline Unk_ResBindResult &Unk_ResBindResult::operator=(const Unk_ResBindResult &src) {
    sub_0016C00C(this, src);
    return *this;
}

Unk_ResBindResult sub_00310210(Unk_ResReference *ref, Unk_ResRefFile *file);
Unk_ResBindResult sub_00310960(Unk_ResReference *ref, Unk_ResRefFile *file);

#endif
