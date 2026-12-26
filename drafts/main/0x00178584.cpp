//@flags: fpreg
//! 0x00178584 sub_main_00178584
#include "types.h"
#include "main/Unk_main_0017874C.h"
#include "main/Unk_IdOwnerMap.h"

typedef Unk_main_0017874C Context;
typedef std::list<Unk_main_0017874C_Item, rw::GameAlloc<Unk_main_0017874C_Item> > CallbackList;
extern "C" void sub_main_00179300(void *owner, u32 id);

extern "C" void sub_main_00178584(Context *self, Context::State state, Unk_main_0017874C_Result result, u32 store) {
    {
        Unk_NexLockSet *locks = Unk_GetNexLockSet();
        Unk_NexScopedLock lock(locks->m_58);
        const u32 unknown = 0x80010001;
        if (state == Context::STATE_1) {
        } else if (state == Context::STATE_0) {
            self->m_38 = Unk_main_0017874C_Result(unknown, data_0059CFB8, 0x6f);
        }
        if (self->m_10 == Context::STATE_1) {
            if (self->m_44 == 0) {
                self->vf3(state, result, store);
                self->m_10 = state;
            } else {
                sub_main_00179300(reinterpret_cast<Unk_NexLockOwner *>(sub_main_0017F058())->m_10, self->m_44);
                self->m_44 = 0;
                self->vf3(state, result, store);
                self->m_10 = state;
            }
        } else {
            self->vf3(state, result, store);
            self->m_10 = state;
        }
        if (store) {
            self->m_38 = result;
        }
    }
    if (state == Context::STATE_2 || state == Context::STATE_3 || state == Context::STATE_4) {
        CallbackList::iterator it = self->m_14.begin();
        while (it != self->m_14.end()) {
            Unk_main_0017874C_Item item = *it;
            item.m_0(self, item.m_4);
            ++it;
        }
        self->vf4();
        if (self->m_c & 2) {
            self->Release();
        }
    }
}
