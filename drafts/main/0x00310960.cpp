//@flags: fpregO2
//! 0x00310960 sub_00310960
#include "Unk_ResRefBind.h"

__forceinline nw::gfx::ResSceneObjectData *Lookup(u8 *p, const char *name) {
    Unk_ResDicRef dic(p);
    return dic.Find(name);
}

Unk_ResBindResult sub_00310960(Unk_ResReference *ref, Unk_ResRefFile *file) {
    Unk_ResReference * ref_c = ref;
    const char *path = ref_c->m_path.Handle().m_Data;
    Unk_ResRefFile * file_c = file;
    bool ok = false;
      nw::gfx::ResSceneObjectData *found = Lookup(file_c->m_dic28.Handle().m_Data, path);
    if (found != 0) {
        ok = true;
        Unk_ResReference *next = (found->m_TypeInfo & 0x20000004) == 0x20000004 ? static_cast<Unk_ResReference *>(found) : 0;
        if (next != 0) {
            Unk_ResBindResult result;
            result = sub_00310960(next, file_c);
            if (!result.m_ok) {
                goto end;
            }
            ref_c->m_target.Set(result.m_ptr);
        } else {
            ref_c->m_target.Set(found);
        }
        ok = true;
    }
end:
    return Unk_ResBindResult(ref_c->m_target.Handle().m_Data, ok);
}
